#include <stdio.h>
int gcd(int a,int b){
    if (a%b == 0){
    return b;
    }
    else{
    return gcd(b,a%b);
    }
}

int main(){
    int result;
    result = gcd(8,6);
    printf("%d",result);
}