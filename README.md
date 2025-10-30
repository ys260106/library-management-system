# C Dili ile Konsol Kütüphane Yönetim Sistemi

Bu proje, C programlama dili kullanılarak geliştirilmiş basit bir kütüphane yönetim sistemidir. Program, kitap eklemeye, listelemeye ve bu kayıtları kalıcı olarak bir dosyada saklamaya olanak tanır.

## Özellikler
* Yeni kitap kaydı ekleme (Ad, Yazar, Sayfa Sayısı)
* Kütüphanedeki tüm kitapları listeleme
* `struct` kullanarak verileri yapılandırma
* Güvenli girdi alımı için `fgets` kullanma
* Program kapatıldığında verilerin kaybolmaması için `kutuphane.dat` dosyasına **binary (ikili)** kayıt
* Program açıldığında kayıtlı verileri dosyadan geri yükleme

## Bu Projede Öğrenilen C Konuları
* Veri Yapıları (`struct`)
* Diziler (Arrays)
* Dosya İşlemleri (FILE I/O - `fopen`, `fread`, `fwrite`, `fclose`)
* Döngüler (`while`, `for`)
* Koşul Yapıları (`if-else`, `switch-case`)
* Güvenli String ve Klavye Tamponu Yönetimi (`fgets`, `getchar`)
