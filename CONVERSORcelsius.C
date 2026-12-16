#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define PI 3.1415
#include <string.h>




int main(){ 
        
        float op ,Cel ,s;



        printf("BEM VINDO ao nosso CONVERSOR DE GRAUS CELSIUS.\n\nDigite um numero para graus celsius: ");
        scanf("%f", &Cel);

        printf("\n\nEscolha uma opçao para converter :\n\n1_Graus Farenheit.\n\n2_Graus Kelvin.\n");
        scanf("%f", &op);

        do
        {
            

             if (op == 1)
            {
            printf("%.2f Graus Celsius em Farenheit é equivalente a %.2f Graus Farenheit. ", Cel , (Cel*1.8)+32);

            }else {
                if (op == 2)
                {
                    printf("%.2f Graus Celsius em Kelvin é equivalente a %.2f Graus Kelvin. ",Cel , (Cel+273.15));
                }
                
            }
            printf("\n\nDigite um novo valor em Celsius para conversao : ");
            scanf("%f",&Cel);

            printf("\n\nEscolha uma opçao para converter ou 0 para parar :\n\n1_Graus Farenheit.\n\n2_Graus Kelvin.\n");
            scanf("%f", &op);
    


        } while (op!=0);
        
        

       
   



    return(0);
}

