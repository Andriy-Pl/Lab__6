#include <stdio.h>
#include <windows.h>
#include <string.h>

void countLatter(char *str){
    int n = strlen(str);
    strlwr(str);
    char letter='a';

    while (letter<='z')
    {
       int count = 0;
       for(int i=0; i<n; i++){
            if(str[i]==letter) count++;
        }
        if(count>1){
            printf("\nЛітера \"%c\" зустрічається %d разів",letter,count);
        }
        letter++;
    }   
}
int main(){
    SetConsoleOutputCP(CP_UTF8);

    char str[100];
    printf("Введіть текст: ");
    fgets(str, 100, stdin);
    countLatter(str);

    printf("%d-%d",'а','я');

    return 0;
}