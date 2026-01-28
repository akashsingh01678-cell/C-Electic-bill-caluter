#include<stdio.h>
#include<conio.h>
void main(){

float Bill,Unit,sugercharges;
clrscr();
printf("Enter the unit consumed :");
scanf("%f",&Unit);
if(Unit>=100){
Bill = Unit*5;
}else if(Unit>=200){
Bill = (Unit*5)+(Unit -100)*7;
}else{
Bill = 100*5 + 100*7 + (Unit -200)*10;
}
if(Bill > 1000){
sugercharges = Bill * 0.15;
Bill +=sugercharges;
}
printf("Total bill:%.2f \n",Bill);
getch();


}