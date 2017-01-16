#include<unistd.h>
#include<crypt.h>
#include<stdio.h>

int main(){
    char in[200];
    while(gets(in)){
        char * hash = crypt(in, "aa");
        printf("%s\n", hash);
    }
    return 0;
}
