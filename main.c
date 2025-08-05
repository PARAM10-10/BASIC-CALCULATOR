#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

double calculator()
{
    double num1;
    double num2;
    char op;

    printf("ENTER YOUR FIRST NUMBER: ");
    scanf("%lf", &num1);

    printf("ENTER YOUR OPERATOR: ");
    scanf(" %c", &op);

    if(op == '^'){
    printf("ENTER YOUR POWER: \n");
    scanf(" %c", &op);
    } else if(op == '#'){
    printf("RESULT: %f \n", sqrt(num1));
    } else{
    printf("ENTER YOUR SECOND NUMBER: \n");
    scanf("%lf", &num2);
    }

    if(op == '+'){
     printf("RESULT: %f", num1 + num2);
    } else if(op == '-'){
    printf("RESULT: %f", num1 - num2);
    }else if(op == '*'){
    printf("RESULT: %f", num1 * num2);
    }else if(op == '/'){
    printf("RESULT: %f", num1 / num2);
    }
}

int main()
{
    int yes = 1;
    int no = 1;

    while(yes == no){
        printf("%f", calculator());
    }
}
