# 🎓 Ders Tekrarı Karar Destek Sistemi & Öğrenci Otomasyonu

Bu proje, **Gazi Üniversitesi Teknoloji Fakültesi Bilgisayar Mühendisliği** bölümü BMT-103 Programlamaya Giriş dersi dönem sonu projesi olarak hazırlanmıştır. Uygulama; veri dosyalarından okunan öğrenci notlarını sınıf ortalamasıyla karşılaştırarak akademik başarı durumunu analiz eden bir Karar Destek Sistemi (DSS) otomasyonudur.

## 📌 Proje Versiyonları Hakkında Bilgi
Depomuzda projenin gelişim sürecini ve teknik derinliğini gösteren iki ayrı versiyon bulunmaktadır:

1.  **`main.c` :** Problem için gereken temel mantığı kuran, dosyadan okuma yapıp ortalama hesaplayan ilk versiyondur.
2.  **`advanced_automation.c` :** Sistemin geliştirilmiş halidir. Bu versiyonda **Pointer (İşaretçi)** yapısı kullanılarak bellek yönetimi yapılmış; "Öğrenci Ekleme" ve "Öğrenci Silme" gibi tam otomasyon özellikleri dahil edilmiştir.

## 📁 Proje Dosya Yapısı
| Dosya Adı | Açıklama |
| :--- | :--- |
| **advanced_automation.c** | Pointer ve fonksiyonel yapı içeren gelişmiş kaynak kodu. |
| **main.c** | Projenin temel karar destek algoritmasını içeren kaynak kod. |
| **ogrenci.txt** | Öğrenci verilerini (Ad, Soyad, 3 Not) içeren veritabanı dosyası. |
| **tekrar.txt** | Sınıf ortalaması altında kalan öğrencilerin kaydedildiği rapor dosyası. |
| **README.md** | Proje tanıtımı ve teknik detaylar. |

## 🛠️ Teknik Özellikler
Puanlama kriterlerine uygun olarak şu teknik yapılar kullanılmıştır:
* **Struct (Yapı):** Öğrenci bilgileri struct yapıları içerisinde dinamik olarak tutulmaktadır.
* **Pointers (İşaretçiler):** Fonksiyonlar arası veri aktarımı ve adres yönetimi için aktif işaretçi kullanımı mevcuttur.
* **Dosya İşlemleri:** Veriler ogrenci.txt dosyasından okunur ve sonuçlar tekrar.txt dosyasına yazılır.
* **Hata Kontrolü:** Geçersiz not girişleri ve dosya açma hataları kontrol edilmektedir.

## 🚀 Nasıl Çalıştırılır?
1. `ogrenci.txt` dosyasının kodlarla aynı dizinde olduğundan emin olun.
2. Bir C derleyicisi kullanarak `advanced_automation.c` dosyasını derleyin.
3. Programı çalıştırdığınızda karşınıza çıkan menüden öğrenci ekleyebilir, silebilir veya sınıf analizini görüntüleyebilirsiniz.

## 👥 Proje Ekibi
* **Tuana Naz Isik** (25181616066)
* **Batincan Yurtoglu** (25181617026)
* **Maksat Abdul Rahman** (25181616402)
