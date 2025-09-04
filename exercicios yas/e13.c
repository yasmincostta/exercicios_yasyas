   #include <stdio.h>

   int main () {
   ///declaracao de variaveis

   int idade;
   printf("digite a idade da pessoa: ");
   scanf("%d", &idade);

   ////entrada de dados

   if (idade >= 0 && idade <=3) {
    printf("classificacao;recem-nascido\n");

   }else if (idade >= 3 && idade <= 12 ){
   printf("classificaccao: crianca\n");

   }else if (idade >= 12 && idade <= 19);{
   printf("classificacao: adolescente\n");

   }else if (idade >=20 && idade <= 50){
   printf("classificacao: adulto\n");

   }else{
       printf("classificacao: idoso\n");



   }

    returno 0;


    }

