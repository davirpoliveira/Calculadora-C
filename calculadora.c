#include <stdio.h>
#include <math.h>


int con, opcao;
float valor1, valor2, resul, resul2; 

int main()
{
   do{
       printf("CALCULADORA\n");
       printf("1 - SOMA\n");
       printf("2 - MUTIPLICACAO\n");
       printf("3 - DIVISAO\n");
       printf("4 - POTENCIA\n");
       printf("5 - RAIZ\n");
       
       
       printf("\nQual opcao? (digite o numero representante)\n");
       scanf("%d", &opcao);
       
       switch(opcao){
           
           case 1:
            printf("escolha o primeiro valor: ");
            scanf("%f", &valor1);
            printf("\nescolha o segundo valor: ");
            scanf("%f", &valor2);
           
           resul = valor1 + valor2;
           
           
           printf("%f", resul);
           printf("\nDeseja voltar ao menu?\n");
           printf("1 - sim\n");
           printf("2- nao\n");
           scanf("%d", &con);
           break;
           
           case 2:
            printf("escolha o primeiro valor: ");
            scanf("%f", &valor1);
            printf("\nescolha o segundo valor: ");
            scanf("%f", &valor2);
           
           resul = valor1 * valor2;
           
           
           printf("%f", resul);
           printf("\nDeseja voltar ao menu?\n");
           printf("1 - sim\n");
           printf("2- nao\n");
           scanf("%d", &con);
           
           break;
           
           case 3:
            printf("escolha o dividendo: ");
            scanf("%f", &valor1);
            printf("\nescolha o divisor: ");
            scanf("%f", &valor2);
           
           resul = valor1 / valor2;
           
           if(valor2 == 0 || valor1 == 0){
               printf("Nao e possivel dividir por 0");
           }
        
           else{
               printf("%f", resul);
           }
           printf("\nDeseja voltar ao menu?\n");
           printf("1 - sim\n");
           printf("2- nao\n");
           scanf("%d", &con);
           
           break;
           
           case 4:
           
            printf("escolha o primeiro valor: ");
            scanf("%f", &valor1);
            
            printf("\nescolha o segundo valor: ");
            scanf("%f", &valor2);
           
           
           resul = pow(valor1, valor2);
           
           printf("%f", resul);
           printf("\nDeseja voltar ao menu?\n");
           printf("1 - sim\n");
           printf("2- nao\n");
           scanf("%d", &con);
           
           break;
           
           case 5:
            printf("escolha o primeiro valor: ");
            scanf("%f", &valor1);
            printf("\nescolha o segundo valor: ");
            scanf("%f", &valor2);
           
        
           resul = sqrt(valor1);
           resul2 = sqrt(valor2);
           
           printf("%f", resul);
           printf("\n%f", resul2);
           printf("\nDeseja voltar ao menu?\n");
           printf("1 - sim\n");
           printf("2- nao\n");
           scanf("%d", &con);
           
           break;
           
           default:
           printf("\nNenhuma opcao valida foi escolhida, escolha denovo \n");
       }
      
       
   }while(con == 1);
}