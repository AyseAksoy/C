#include <stdio.h>
#include <stdlib.h>
 /*bir elektrik dagitim sirketi verdikleri hizmet karsiliginda musterilerden
 aylik olarak harcanan toplam kilowatt saat miktarinca ve belirli bir abonelik
 ucreti her ay aylik enflasyon oraninda artmaktadýr.Buna gore musterinin bir aya ait odeyecegi
 elektrik faturasinin miktarini hesaplayan program

   Fatura miktari=Harcanan elektik * Birim fiyat + Abonelik ücreti   */
int main()
{   float odenecekFatura,eskiBirimFiyat,yeniBirimFiyat;
    float enflasyon,eskiAboneUcreti,yeniAboneUcreti;
    int yeniOkuma,eskiOkuma,toplamHarcananElektrik;

    printf("Enflasyon oranini girin:");
    scanf("%f",&enflasyon);
    printf("Onceki aya ait birim fiyat miktarini girin:");
    scanf("%f",&eskiBirimFiyat);
    printf("Onceki aya ait abonelik ucretini girin:");
    scanf("%f",&eskiAboneUcreti);
    printf("Bir onceki aya ait okuma degerini girin:");
    scanf("%d",&eskiOkuma);
    printf("Bu aya ait okuma degerini girin:");
    scanf("%d",&yeniOkuma);

     toplamHarcananElektrik=yeniOkuma-eskiOkuma;
     yeniBirimFiyat=eskiBirimFiyat* (1+enflasyon/100);
     yeniAboneUcreti=eskiAboneUcreti* (1+enflasyon/100);
     odenecekFatura=toplamHarcananElektrik*yeniBirimFiyat+yeniAboneUcreti;
     printf("\nodeyeceginiz fatura tutari:%f\n\n",odenecekFatura);
    return 0;
}
