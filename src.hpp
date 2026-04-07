#include<algorithm>

void Init(int **&p,int n){//初始化，n为vector的个数,传入的p指向nullptr
    p = new int*[n + 1];
    for(int i = 0; i <= n; ++i) p[i] = nullptr;
}
void Add_element(int **&p,int x,int y){//在第x(1base)个vector后面添加一个元素y
    int *a = p[x];
    if(a == nullptr){
        int cap = 1;
        a = new int[cap + 2];
        a[0] = 0; // length
        a[1] = cap; // capacity
        p[x] = a;
    }
    int len = a[0];
    int cap = a[1];
    if(len == cap){
        int new_cap = cap << 1;
        if(new_cap == 0) new_cap = 1;
        int *b = new int[new_cap + 2];
        b[0] = len;
        b[1] = new_cap;
        std::copy(a + 2, a + 2 + len, b + 2);
        delete [] a;
        a = b;
        p[x] = a;
        cap = new_cap;
    }
    a[2 + len] = y;
    a[0] = len + 1;
}
int Get_element(int **&p,int x,int k){//获取第x(1base)个vector中第k个(1-base)元素的值
    return p[x][2 + (k - 1)];
}
void Clear(int **&p,int n){//回收空间
    if(!p) return;
    for(int i = 0; i <= n; ++i){
        if(p[i]){
            delete [] p[i];
            p[i] = nullptr;
        }
    }
    delete [] p;
    p = nullptr;
}
