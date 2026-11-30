#include <stdio.h>
#include <windows.h>
#include <string.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);

    char str[100];
    printf("Введіть текст: ");
    fgets(str, 100, stdin);
    int n = strlen(str);
    printf("\n{%s}, len=%d",str,n);
    strlwr(str);
     printf("\n{%s}, len=%d",str,n);
    

    for(int i=0; i<n; i++){
        printf("\n%c",str[i]);
    }

    return 0;
}