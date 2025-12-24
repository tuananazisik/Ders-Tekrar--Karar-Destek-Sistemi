#include <stdio.h>  // Standart giriş-çıkış fonksiyonları için (printf, scanf, dosya işlemleri)
#include <string.h> // Metin karşılaştırma (strcmp) gibi işlemler için

// --- YAPI (STRUCT) TANIMLAMASI ---
// Öğrenci bilgilerini bir arada tutan veri yapısı
struct bilgi {
    char ad[21];
    char soyad[21];
    float ders1, ders2, ders3, ort;
};

// --- FONKSİYON PROTOTİPLERİ ---
// Fonksiyonların main altında tanımlanabilmesi için önceden bildirilmesi
void ogrekle(struct bilgi *ogrenci, int *sayac);
void ogrsil(struct bilgi *ogrenci, int *sayac);
void hesapla(struct bilgi *ogrenci, int sayac);
void dosya_guncelle(struct bilgi *ogrenci, int sayac);

// --- ANA FONKSİYON (MAIN) ---
int main() {
    struct bilgi ogrenci[100]; // En fazla 100 öğrenci tutabilen dizi
    int secim;
    int sayac = 0;             // Sistemdeki mevcut öğrenci sayısını tutar

    // 1. ADIM: Program başlarken 'ogrenci.txt' dosyasındaki verileri diziye yükler
    FILE *dosya_oku = fopen("ogrenci.txt", "r");
    if (dosya_oku != NULL) {
        // Dosya sonuna gelene kadar veya 100 kayda ulaşana kadar oku
        while (sayac < 100 && fscanf(dosya_oku, "%20s %20s %f %f %f",
                                     ogrenci[sayac].ad,
                                     ogrenci[sayac].soyad,
                                     &ogrenci[sayac].ders1,
                                     &ogrenci[sayac].ders2,
                                     &ogrenci[sayac].ders3) != EOF) {
            sayac++;
        }
        fclose(dosya_oku);
        printf("Sistem baslatildi. %d kayitli ogrenci yuklendi.\n", sayac);
    }
    else {
        // Dosya yoksa ilk kez çalıştırılıyor demektir
        printf("Kayit dosyasi bulunamadi, yeni dosya olusturulacak.\n");
    }

    // 2. ADIM: Ana Menü Döngüsü
    // Kullanıcı '0' girene kadar program çalışmaya devam eder
    while (1) {
        printf("\n=======================================\n");
        printf("      OGRENCI OTOMASYON SISTEMI       \n");
        printf("=======================================\n");
        printf("1 - Yeni Ogrenci Ekle\n");
        printf("2 - Ogrenci Sil\n");
        printf("3 - Sinif Listesi ve Basari Durumu\n");
        printf("0 - Cikis\n");
        printf("---------------------------------------\n");
        printf("Seciminiz: ");
        scanf("%d", &secim);

        switch (secim) {
        case 1:
            ogrekle(ogrenci, &sayac); // Öğrenci ekleme fonksiyonu çağrılır
            break;
        case 2:
            ogrsil(ogrenci, &sayac);  // Öğrenci silme fonksiyonu çağrılır
            break;
        case 3:
            hesapla(ogrenci, sayac);  // Listeleme ve hesaplama fonksiyonu çağrılır
            break;
        case 0:
            // Çıkış yaparken son durumu tekrar hesapla ve dosyaya yaz
            hesapla(ogrenci, sayac);
            printf("\nVeriler kaydedildi. Sistem kapatiliyor...\n");
            return 0;
        default:
            printf("\n[HATA] Gecersiz secim! Lutfen tekrar deneyin.\n");
            break;
        }
    }
    return 0;
}

// --- YARDIMCI FONKSİYON: DOSYA GUNCELLEME ---
// Dizideki güncel verileri kalıcı olarak "ogrenci.txt" dosyasına yazar (W modu: Üzerine yazar)
void dosya_guncelle(struct bilgi *ogrenci, int sayac) {
    FILE *fp = fopen("ogrenci.txt", "w");
    if (fp == NULL) {
        printf("\n[HATA] Dosya guncellenirken sorun olustu!\n");
        return;
    }
    for (int i = 0; i < sayac; i++) {
        fprintf(fp, "%s %s %.2f %.2f %.2f\n",
            ogrenci[i].ad, ogrenci[i].soyad,
            ogrenci[i].ders1, ogrenci[i].ders2, ogrenci[i].ders3);
    }
    fclose(fp);
}

// --- 1. OGRENCI EKLEME FONKSIYONU ---
void ogrekle(struct bilgi *ogrenci, int *sayac) {
    // Kapasite kontrolü
    if (*sayac >= 100) {
        printf("\n[UYARI] Kontenjan dolu! Daha fazla ogrenci eklenemez.\n");
        return;
    }

    printf("\n--- YENI OGRENCI GIRISI ---\n");
    printf("Ogrenci Adi      : ");
    scanf("%20s", ogrenci[*sayac].ad);
    printf("Ogrenci Soyadi      : ");
    scanf("%20s", ogrenci[*sayac].soyad);

    // NOT KONTROLÜ (Ders 1-2-3): do-while ile geçersiz not girişi engellenir
    do {
        printf("1.DERS Notu     : ");
        scanf("%f", &ogrenci[*sayac].ders1);
        if (ogrenci[*sayac].ders1 < 0 || ogrenci[*sayac].ders1 > 100)
            printf("   [HATA] Lutfen 0 ile 100 arasinda bir not giriniz!\n");
    } while (ogrenci[*sayac].ders1 < 0 || ogrenci[*sayac].ders1 > 100);

    do {
        printf("2.DERS Notu     : ");
        scanf("%f", &ogrenci[*sayac].ders2);
        if (ogrenci[*sayac].ders2 < 0 || ogrenci[*sayac].ders2 > 100)
            printf("   [HATA] Lutfen 0 ile 100 arasinda bir not giriniz!\n");
    } while (ogrenci[*sayac].ders2 < 0 || ogrenci[*sayac].ders2 > 100);

    do {
        printf("3.DERS Notu     : ");
        scanf("%f", &ogrenci[*sayac].ders3);
        if (ogrenci[*sayac].ders3 < 0 || ogrenci[*sayac].ders3 > 100)
            printf("   [HATA] Lutfen 0 ile 100 arasinda bir not giriniz!\n");
    } while (ogrenci[*sayac].ders3 < 0 || ogrenci[*sayac].ders3 > 100);

    (*sayac)++; // Yeni kayıt eklendiği için ana sayaç 1 artırılır

    // Veri kaybını önlemek için her yeni kayıtta dosyayı hemen güncelle
    dosya_guncelle(ogrenci, *sayac);

    printf("\n[BASARILI] %s %s sisteme eklendi ve kaydedildi.\n",
           ogrenci[*sayac-1].ad, ogrenci[*sayac-1].soyad);
}

// --- 2. OGRENCI SILME FONKSIYONU ---
void ogrsil(struct bilgi *ogrenci, int *sayac) {
    char silinen_ad[21], silinen_soyad[21];
    int i, k, kontrol = 0;

    if (*sayac == 0) {
        printf("\n[UYARI] Listede silinecek ogrenci yok.\n");
        return;
    }

    printf("\n--- OGRENCI SILME ISLEMI ---\n");
    printf("Silinecek AD     : ");
    scanf("%20s", silinen_ad);
    printf("Silinecek SOYAD  : ");
    scanf("%20s", silinen_soyad);

    for (i = 0; i < *sayac; i++) {
        // Metinleri karşılaştırarak silinecek kişiyi bul
        if (strcmp(ogrenci[i].ad, silinen_ad) == 0 && strcmp(ogrenci[i].soyad, silinen_soyad) == 0) {

            // Kaydırma İşlemi: Silinen öğrenciden sonraki tüm öğrencileri bir sola kaydır
            for (k = i; k < *sayac - 1; k++) {
                ogrenci[k] = ogrenci[k + 1];
            }

            (*sayac)--; // Mevcut öğrenci sayısını bir azalt
            kontrol = 1;

            printf("\n[BILGI] %s %s basariyla silindi.\n", silinen_ad, silinen_soyad);
            dosya_guncelle(ogrenci, *sayac); // Dosyayı güncelle
            break;
        }
    }

    if (kontrol == 0)
        printf("\n[HATA] Aradiginiz kisi listede bulunamadi.\n");
}

// --- 3. LISTELEME VE HESAPLAMA FONKSIYONU ---
void hesapla(struct bilgi *ogrenci, int sayac) {
    int i;
    float top = 0.0, sinif_ort = 0.0;

    if (sayac == 0) {
        printf("\n[UYARI] Listenizde ogrenci bulunmamaktadir.\n");
    }
    else {
        // Sonuçları 'tekrar.txt' adlı rapora yazdırmak için aç
        FILE *dosya_yaz = fopen("tekrar.txt", "w");

        // Tablo başlıklarını ekrana yazdır
        printf("\n%-15s %-15s %-8s %-8s %-8s %-10s %-10s\n",
               "AD", "SOYAD", "NOT1", "NOT2", "NOT3", "ORT", "DURUM");
        printf("--------------------------------------------------------------------------------\n");

        fprintf(dosya_yaz, "AD SOYAD NOT1 NOT2 NOT3 ORT DURUM\n");

        // Önce her öğrencinin ortalamasını hesapla ve sınıf toplamına ekle
        for (i = 0; i < sayac; i++) {
            ogrenci[i].ort = (ogrenci[i].ders1 + ogrenci[i].ders2 + ogrenci[i].ders3) / 3.0;
            top += ogrenci[i].ort;
        }
        sinif_ort = top / sayac; // Genel sınıf ortalaması

        // Öğrencileri ekrana ve rapor dosyasına yazdır
        for (i = 0; i < sayac; i++) {
            // Ekrana formatlı yazdırma
            printf("%-15s %-15s %-8.2f %-8.2f %-8.2f %-10.2f ",
                   ogrenci[i].ad, ogrenci[i].soyad,
                   ogrenci[i].ders1, ogrenci[i].ders2, ogrenci[i].ders3, ogrenci[i].ort);

            // Dosyaya (tekrar.txt) formatlı yazdırma
            fprintf(dosya_yaz, "%s %s %.2f %.2f %.2f %.2f ",
                    ogrenci[i].ad, ogrenci[i].soyad,
                    ogrenci[i].ders1, ogrenci[i].ders2, ogrenci[i].ders3, ogrenci[i].ort);

            // Başarı durumu kontrolü (Sınıf ortalamasına göre)
            if (ogrenci[i].ort < sinif_ort) {
                printf("KALDI (Ort Alti)\n");
                fprintf(dosya_yaz, "KALDI\n");
            }
            else {
                printf("GECTI\n");
                fprintf(dosya_yaz, "GECTI\n");
            }
        }

        printf("--------------------------------------------------------------------------------\n");
        printf("SINIF ORTALAMASI: %.2f\n", sinif_ort);

        fprintf(dosya_yaz, "\nSINIF ORTALAMASI: %.2f\n", sinif_ort);
        fclose(dosya_yaz); // Rapor dosyasını kapat

        printf("\n[BILGI] Detayli rapor 'tekrar.txt' dosyasina kaydedildi.\n");
    }
}
