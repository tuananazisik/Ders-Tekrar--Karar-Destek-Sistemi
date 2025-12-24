#include <stdio.h>

struct bilgi {
    char ad[21],soyad[21];
    float not1, not2, not3;
    float ort;
};

int main() {
    struct bilgi ogrenci[100];
    int sayac=0;
    int i;
    float top=0.0;
    float dersort=0.0;

    FILE *dosya_oku = fopen("ogrenci.txt", "r");
    if (dosya_oku == NULL) {
        return 1;
    }

    while (sayac < 100 && fscanf(dosya_oku, "%s %s %f %f %f",
           ogrenci[sayac].ad,
           ogrenci[sayac].soyad,
           &ogrenci[sayac].not1,
           &ogrenci[sayac].not2,
           &ogrenci[sayac].not3) != EOF) {

        ogrenci[sayac].ort = (ogrenci[sayac].not1 + ogrenci[sayac].not2 + ogrenci[sayac].not3) / 3.0;
        top += ogrenci[sayac].ort;
        sayac++;
           }
    fclose(dosya_oku);

    if (sayac > 0) {
        dersort = top/sayac;
    }

    FILE *dosya_yaz = fopen("tekrar.txt", "w");
    if (dosya_yaz == NULL) {
        return 1;
    }
    printf("\n ******************************\n");
    printf("       Kalan kisi listesi\n");
    printf(" ******************************\n");

    fprintf(dosya_yaz,"\n ******************************\n");
    fprintf(dosya_yaz,"       Kalan kisi listesi\n");
    fprintf(dosya_yaz," ******************************\n");

    for (i = 0; i < sayac; i++) {

        if (ogrenci[i].ort < dersort) {
            fprintf(dosya_yaz, "%s %s\n%.3f\n",
                    ogrenci[i].ad,
                    ogrenci[i].soyad,
                    ogrenci[i].ort);

            printf("%s %s\n%.3f\n",
                    ogrenci[i].ad,
                    ogrenci[i].soyad,
                    ogrenci[i].ort);
        }
    }
    fclose(dosya_yaz);

    return 0;
}