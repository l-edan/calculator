
#include<stdio.h>
int main(){
    int a,b;
    char e;
    printf("Enter your first Number: ");
    scanf("%d",&a);
    printf("Enter your second Number: ");
    scanf("%d",&b);
    printf("What you want to do (+, -, *, / )?: ");
    scanf(" %c", &e);
    if(e == '+'){
        int sum = a +b;
        printf("Your result is %d\n" ,sum);
    }
     else if(e == '-'){
        int sum = a -b;
        printf("Your resut is %d\n", sum);

    }
    else if(e =='*'){
        int sum = a *b;
        printf("Your resut is %d\n", sum);
        
    }
    else if(e =='/'){
        int sum = a/b;
        printf("Your result is %d\n", sum);
        
    }
}