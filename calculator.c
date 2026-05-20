#include <stdio.h>


int main(){
    int running = 1;
    char op;
    int num1 ;
    int num2 ;
    printf("Calculatorrrrrr .......\n");
    scanf("%d" , &num1);
    scanf("%d" , &num2);
    printf("now operator\n");
    scanf(" %c" , &op);
    switch (op) {
        case '+' : printf("%d plus %d = %d\n" , num1 , num2 , num1 + num2);
        break;
        case '-' : printf("%d minus %d = %d\n" , num1 , num2 , num1 - num2);
        break;
        case '*' : printf("%d multiply by %d = %d\n" , num1 , num2 , num1 * num2);
        break;
        case '/' : if(num2 != 0){
            printf("%d divided by %d = %d\n" , num1 , num2 , num1 / num2);

        }else{
            printf("cant divided by zero\n");
        };
        break;
        default:printf("invalid operator\n");
        break;
    }
    return 0;
}
