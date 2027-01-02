#include <stdio.h>

int overlap_len(int a1, int a2, int b1, int b2) {
    // TODO: 先把 a1/a2 归一化成 al、ar（左小右大），
    //       b1/b2 同理；
    //       再算 ar、br 中较小者减 al、bl 中较大者；
    //       结果为负就返回 0
    // END OF TODO

    int al,ar,bl,br;
    if(a1<a2){
        al=a1;
        ar=a2;
    }else{
        al=a2;
        ar=a1;
    }
    if(b1<b2){
        bl=b1;
        br=b2;
    }else{
        bl=b2;
        br=b1;
    }
    
    int rmin,lmax;
    if(al<bl){
        lmax=bl;
    }else{
        lmax=al;
    }
    if(ar<br){
        rmin=ar;
    }else{
        rmin=br;
    }

    int ans=rmin-lmax;
    if(ans<0){
        return 0;
    }
    return ans;
}

int main() {
    int a1, a2, b1, b2;
    if (scanf("%d %d %d %d", &a1, &a2, &b1, &b2) != 4) return 0;
    printf("%d\n", overlap_len(a1, a2, b1, b2));
    return 0;
}
