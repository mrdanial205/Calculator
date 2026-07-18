#include<stdio.h>
#include<math.h>
int main(){
int number1;    
int number2;    
char zarb;
char taghsim;
char jam;
char menha;
char alamat;
zarb = '*';
taghsim = '/';
jam = '+';
menha = '-';
printf("enter your alamat mored nazer:");
scanf("%c", &alamat);
printf("enter your 2 number:");
scanf("%d", &number1);
scanf("%d", &number2);
switch (alamat)
{
 case'+':
    printf("jam mishe 2 adad:%d" , (number1 + number2));
    break;
case'-':
    printf("menha mishe 2 adad:%d" , (number1 - number2));
    break;
    
 case'*':
    printf("Zarb mishe 2 adad:%d" , (number1 * number2));
        break;
case'/':
    printf("taghsim mishe 2 adad:%d" , (number1 / number2));
    break;

default:
    break;
}

    return 0;
}