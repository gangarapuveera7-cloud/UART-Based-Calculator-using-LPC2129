#include<lpc21xx.h>
#include"header.h"

int main(){
int a,b,result;
char op;
uart_init(9600);
while(1){
uart_tx_string("*****Basic Calculator*****\r\n");
uart_tx_string("Enter a value: ");
a=uart_rx_integer();
uart_tx_string("\r\nEnter b value: ");
b=uart_rx_integer();
uart_tx_string("\r\nOperations: add(+) sub(-) mul(*) div(/)\r\n");
uart_tx_string("Select the Operation: ");
op=uart_rx();
uart_tx(op);
switch(op){
case '+':result=a+b;break;
case '-':result=a-b;break;
case '*':result=a*b;break;
case '/':result=a/b;break;
default:uart_tx_string("\n\rInvalid Operation\r\n");
}
uart_tx_string("\r\nResult: ");
uart_tx_integer(a);
uart_tx_string(" ");
uart_tx(op);
uart_tx_string(" ");
uart_tx_integer(b);
uart_tx_string(" = ");
uart_tx_integer(result);
uart_tx_string("\r\n");
}
}
