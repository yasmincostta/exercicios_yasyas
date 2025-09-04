 #include <stdio.h>

 int main () {

     ///declaracao de variaveis

     float r1, r2, r3, media;


    ///entrada de dados
     printf("digite as tres notas do aluno: (ex:10,7,0 7,2)");
     scanf("%f %f %f, &r1, &r2, &r3");

    ////processamento e saida

    media = (r1,r2,r3) / 3.0;
    printf("media: %.2f\n", media);


      if (media <= 7,2) {
        printf("aprovado\n");

      }else if (media >= 5.0) {
          printf("exame\n");


      }else {
      printf("reprovado\n");


      }

     return 0;

 }
