#include <stdio.h>
#include <windows.h>
#include <string.h>
// 00010110 -> 01001
void createStr(char *str){
    int strCorrect;
    do{
        strCorrect = 1;
        printf("Введіть двійковий код (0 або 1): ");
        fgets(str, 100, stdin); 
        printf("%s",str);
        int n = strlen(str);
        for(int i=0; i<n-1 ;i++){
            if(str[i]==' '){
                continue;
            }else{
                if(str[i] !='0' && str[i]!='1'){
                    printf("Помилка вводу!\n");
                    strCorrect = 0;
                    break;
                }
            }
        }
    }while(!strCorrect);
}
void deletZero(char *str){
    int n = strlen(str);
    char s[n];
    int count=0;
    for(int i=0;i<n-1;i++){
        if(str[i]=='0'|| str[i]==' '){
            count++;
        }else{
            break;
        }
    }
    for(int i=count, j=0;i<n;i++,j++){
        s[j]=str[i];
    }
    strcpy(str, s);
}
void revers(char *str){
    int n = strlen(str);
    for(int i=0;i<n-1;i++){
        if(str[i]=='0'){
            str[i]='1';
        }else if(str[i]=='1'){
            str[i]='0';
        }else{
            str[i]=str[i];
        }
    }
}
int main(){
    SetConsoleOutputCP(CP_UTF8);

    char str[100];

    createStr(str);
    deletZero(str);

    int n3 = strlen(str)-1;
    printf("\n[%s], len=%d",str, n3);

    revers(str);
    printf("\n(%s)",str);
    return 0;
}