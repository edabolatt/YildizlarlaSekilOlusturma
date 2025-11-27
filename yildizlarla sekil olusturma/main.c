//
//  main.c
//  yildizlarla sekil olusturma
//
//  Created by Eda Bolat on 2.12.2022.
//

//1.)*****
/*#include <stdio.h>

int main(){
    
    int i;
    for(i=1;i<=5;i++)
    {
        printf("*");
    }
    return 0;
}*/

//2.)***** alt alta(dik)
/*#include <stdio.h>

int main(){
    
    int i;
    for(i=1;i<=5;i++)
    {
        printf("*\n");
    }
    
    
}*/

/*3.)*****
     *****
     *****
     *****
     *****  */

/*#include <stdio.h>

int main(){
    
    int i;
    for(i=1;i<=5;i++)
    {
        printf("*****\n");
    }

    
}*/

/*4.)*
     **
     ***
     ****...(girilen sayıya kadar yıldız)*/

/*#include <stdio.h>

int main(){

    int giris;
    int i,j;
    printf("Lütfen bir sayı giriniz: ");
    scanf("%d", &giris);
    
    for(i=1;i<=giris;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}*/

/*5.)**
     **
     **
     **
     **  */

/*#include <stdio.h>

int main(){
    
    int i,j;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=2;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}*/

/*6.)*****...
     ****
     ***
     **
     * (tersten üçgen)*/

/*#include <stdio.h>

int main(){
    
    int giris;
    int i,j;
    printf("Lütfen bir sayı giriniz= ");
    scanf("%d" , &giris);
    
    for(i=1;i<=giris;i++)
    {
        for(j=giris;j>=i;j--)
        {
            printf("*");
        }
        printf("\n");
    }
    
}*/

/*7.)*
     **
     ***...
     ***...
     **
     * (simetrik)*/

/*#include <stdio.h>

int main(){
    
    int giris;
    int i,j,k,l;
    printf("Lütfen bir sayı giriniz: ");
    scanf("%d" , &giris);
    
    for(i=1;i<=giris;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(k=1;k<=giris;k++)
    {
        for(l=giris;l>=k;l--)
        {
            printf("*");
        }
        printf("\n");
    }
}*/

/*8.)*    *
     **  **
  ...******...
  ...******...
     **  **
     *    *(kelebek oluşturma)*/


/*#include <stdio.h>
int main()
{
int uzunluk,i,j;
    printf("Kanadin yarisinin uzunlugu kac birim olsun?: ");
    scanf("%d",&uzunluk);
    for(i=1;i<=uzunluk;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        for(j=1;j<=(uzunluk*2)-(i*2);j++)
        {
            printf(" ");
        }
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    //Diğer yarısı
    for(i=uzunluk;i>=1;i--)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        for(j=1;j<=(uzunluk*2)-(i*2);j++)
        {
            printf(" ");
        }
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}*/

/*9.)...****
        ****
        ****
        ****...(girilen en ve boy değerlerine göre dikdörtgen oluşturma)*/

/*#include <stdio.h>

int main(){
    
    int en,boy,i,j;
    printf("En değeri: ");
    scanf("%d", &en);
    printf("Boy değeri: ");
    scanf("%d", &boy);
    
    for(i=1;i<=boy;i++)
    {
        for(j=1;j<=en;j++)
        {
            printf("*");
        }
        printf("\n");
    }*/

/*10.)*
      **
      ***
      ...n(tabanı girilen sayı kadar olan dik üçgen)*/
    

/*#include <stdio.h>

int main(){
    
    int i,j,taban;
    printf("Taban değerini giriniz: ");
    scanf("%d", &taban);
    
    for(i=1;i<=taban;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }*/


/*11.)    *
          **
         ***
        ****...(girilen taban değeri kadar içi dolu üçgen)*/

/*#include <stdio.h>

int main(){
    
    int i,j,taban;
    printf("Taban uzunluk:");
    scanf("%d",&taban);
        
    for(i=1;i<=taban;i++)
    {
        for(j=1;j<=taban-i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=i;j++)
        {
            printf(" *");
        }
        printf("\n");
    }
    
}*/

/*12.)   *
        ***
       *****...
       *****...
        ***
         * (aynaya kadar girilen satır sayılı baklava dilimi)*/

/*#include <stdio.h>

int main(){
    
    int i,j,giris;
    printf("Bir sayı giriniz: ");
    scanf("%d", &giris);
    for(i=1;i<=giris;i++)
    {
        for(j=1;j<=giris-i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=2*i-1;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(i=1;i<=giris;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=(2*giris-2*i-1);j++)
        {
            printf("*");
        }
        printf("\n");
    }
}*/

/*12.)    ****
         ****
        ****
       ****...(sağa yatık paralelkenar)*/

/*#include <stdio.h>

int main(){
    
    int s,k,giris;
    int yildiz,bosluk;
    printf("Lütfen bir sayı giriniz: ");
    scanf("%d", &giris);
    
    yildiz = giris;
    bosluk = giris-1;
    for(k=0;k<giris;k++)
    {
        for(s=0;s<bosluk;s++) //(s<=bosluk yaparsak en alt satırda soldan bir boşluk bırakıyor
        {
            printf(" ");
        }
        for(s=0;s<yildiz;s++)
        {
            printf("*");
        }
        printf("\n");
        bosluk--;
        yildiz = giris;
    }
}*/

/*13.)****
       ****
        ****
         ****...(sola yatık paralelkenar)*/

/*#include <stdio.h>

int main(){
    
    int s,k,giris;
    int yildiz,bosluk;
    printf("Lütfen bir sayı giriniz: ");
    scanf("%d", &giris);
    
    yildiz = giris;
    bosluk = 0;
    for(k=0;k<giris;k++)
    {
        for(s=0;s<bosluk;s++) //(s<=bosluk yaparsak en üst satırda soldan bir boşluk bırakıyor
        {
            printf(" ");
        }
        for(s=0;s<yildiz;s++)
        {
            printf("*");
        }
        printf("\n");
        bosluk++;
        yildiz = giris;
    }
}*/
