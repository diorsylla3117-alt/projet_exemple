  #include <stdio.h>

  int main(){
      int a,b,x;
      printf("veuillez saisir les parametres:");
      scanf("%d%d",&a,&b);
      if(a>0){
       x=(float) -b/a;
       printf("il admet une racine:%d\n",x,a,b);
      }
      else if(b=0){
        printf("il admet une infinite de racine");
      }
      else{
        printf("aucune racine");
      }
      return 0;
  }
