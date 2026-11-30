#include <stdio.h>
#include <windows.h>
// 00010110 -> 01001
void createStr( char *str){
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
void deletZero( char *str){
    int n = strlen(str);
    printf("%s, len=%d",str, n);
}
int main(){
    SetConsoleOutputCP(CP_UTF8);

    char str[100];

    createStr(str);
    deletZero(str);
    return 0;
}