#include<reg51.h>
sbit sw=P1^0;
void delay()

{
unsigned int i;
for(i=0;i<=1000;i++);
}
void main()
{
while(1)
{
if(sw==0)
{
P2=0X00;
delay();
P2=0XFF;
delay();
}
else
{
P2=0X00;
}}}
     