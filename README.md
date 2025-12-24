# 🎓 Ders Tekrarı Karar Destek Sistemi

Öğrenci başarı takibini dijitalleştiren bu C tabanlı uygulama; veri dosyalarından okunan not bilgilerini sınıf ortalamasıyla karşılaştırarak geçme/kalma durumlarını belirleyen ve sonuçları çıktı dosyası olarak sunan bir otomasyon sistemidir.

## 📁 Proje Dosya Yapısı
| Dosya Adı | Açıklama |
| :--- | :--- |
| **ana.c** | Programın tüm mantığını ve hesaplama algoritmalarını içeren kaynak kodu. |
| **ogrenci.txt** | Giriş verilerini (Ad, Soyad, 3 Not) içeren veri dosyası. |
| **tekrar.txt** | Başarısız öğrencilerin listelendiği rapor dosyası. |
| **README.md** | Projenin tanıtımı ve kullanım kılavuzu. |

## 🚀 Nasıl Çalıştırılır?
1. `ogrenci.txt` dosyasının projenizle aynı klasörde olduğundan emin olun.
2. Bir C derleyicisi (GCC gibi) kullanarak kodu derleyin.
3. Programı çalıştırdığınızda, sınıf ortalamasının altında kalan öğrenciler hem ekranda listelenecek hem de `tekrar.txt` dosyasına kaydedilecektir.

## 🛠️ Teknik Özellikler
* **Dil:** C
* **Özellikler:** Dosya okuma/yazma (File I/O), `struct` kullanımı, ortalama hesaplama algoritması.

Not: Bu proje Maksat Abdul Rahman ve Batıncan Yurtoglu tarafından ortak bir çalışma olarak geliştirilmiştir. Projenin kaynak kodları grup üyelerinin profillerinde bireysel olarak sunulmaktadır.
