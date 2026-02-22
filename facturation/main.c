#include<stdio.h>
#include<stdlib.h>

int main(){

  const float tva = 0.18;
  float prixHT, prixTTC,remise,montantPayer;
  printf("**********************Facturation************************\n");
  printf("Veuillez entrer le prix Hors Taxe : \n");
  scanf("%f",&prixHT);

  prixTTC = prixHT *(1+0.18);
  printf("Le prix TTc est : %.2f\n", prixTTC);

  if(prixTTC>=1000 && prixTTC<2000){
    remise = prixTTC *(0.01);
    printf("Vous avez beneficiez d\'une remise de 1 pourcent : %.2f ",remise);
    montantPayer=prixTTC-remise;
    printf("le montant a payer est de : %.2f", montantPayer);
   

  }else if(prixTTC>=2000 && prixTTC<5000){
    remise = prixTTC *(0.03);
    printf("Vous avez beneficiez d\'une remise de 1 POUR/CENT : %.2f ",remise);
    montantPayer=prixTTC-remise;
    printf("le montant a payer est de : %.2f", montantPayer);
  
  }else if(prixTTC>=5000){
    remise = prixTTC *(0.05);
    printf("Vous avez beneficiez d\'une remise de 5 POUR/CENT : %.2f ",remise);
    montantPayer=prixTTC-remise;
    printf("le montant a payer est de : %.2f", montantPayer);

  }
  else{
    remise = prixTTC *(0/100);
    printf("Désolé vous n\' avez pas de remise \n");
    montantPayer = prixTTC-remise;
    printf("le montant a payer est de : %.2f", montantPayer);

  }


  return 0;
}