#include <stdio.h>
#include <string.h>

//struct fonksiyonu bir paket gibidir içine bölmeler ekler ve tek seferde birden fazla bölme bir paket içinde bulunur
struct Kitap {
    char ad[50];
    char yazar[50];
    int sayfa;
};                   // benzetme biz int dediğmizde C nin aklına sayı kutusu gelir struct Kitap deiğimizde Cnin aklına 3 bölmeli kitap kutusu gelir

int main () {
   //"strutc Kitap" titpinde 100 elemanlı bir DİZİ (array) oluşturuyoruz
   //bu hafızada 100 kitaplık bir raf oluşturuyoruz
   //0 dan 99 a kadar numaralandırılır
   struct Kitap benimKutuphanem[100];

   int kitapSayaci = 0;

   FILE *dosyaPtr;
   //Dosya işaretcisini oluşturduk
   dosyaPtr =fopen("kutuphane.dat","rb");
   //rb: Read Binary ikili (binary) okuma modu

   if (dosyaPtr == NULL) {
       //dosya bulundumu diye kontrol et
       printf("Mevcut bir kayıt dosyası bulunamadı. Yeni kutuphane oluşturuldu.\n");

       } else {
           //Dosya bulundu veriler yüklendi

           kitapSayaci = fread(benimKutuphanem, sizeof(struct Kitap), 100, dosyaPtr);
           //fread fonksiyonu dosyadan veri okur
           //Parametreleri
                //1: Nereye okuyacaksın -> benimKutuphanem dizisine
                //2: Bir eleman ne kadar büyük -> sizeof(struct Kitap)
                //3: En fazla kaç eleman okuyacaksın -> 100(dizinimizin boyutu)
                //4: Hangi dosyada okuyacaksın -> dosya.Ptr
           fclose(dosyaPtr);

           printf("Mevcut kayıtlar başarıyla yüklendi (toplam %d kitap)\n", kitapSayaci);

}

   //Programın çalışıp çalışmadığını kontrol eden bir bayrak(flag)
   int calisiyor = 1;

   int secim;


   //while(1) veya while(calisiyor) programı sonsuz bir döngüye sokar
   //'calisiyor' 0 olana kadar bu döngü asla durmaz
   while (calisiyor){


        //menü kısmı
    printf("\n--- KÜTÜPHANE YÖNETİM SİSTEMİ---\n");
    printf("Mevcut Kitap Sayısı: %d\n", kitapSayaci);
    printf("--------------------------------\n");
    printf("1. Yeni Kitap Ekle\n");
    printf("2. Tüm Kitapları Listele\n");
    printf("3. Çıkış\n");
    printf("--------------------------------\n");
    printf("Lütfen Seçimizi Giriniz");


    //kullanıcıdan seçim al

    scanf("%d", &secim);

    // scanf e bastığımızda arkasında \n kalır ve oda fgtes komutuna gider sisem düzgün çalışmaz o yüzden bu komut ile scanf in arkasında kalan\n karakterini temizliyoruz
    while(getchar()!= '\n');


    //seçime göre karar ver (switch-case)
    //switc 'secim' değişkeninin değerine bakar ve uygun case (durum) bloğunu çalıştırır
    switch (secim) {
        case 1:
            //Kitap ekleme işlemi
            if (kitapSayaci < 100) {   //kütüphane dolumu diye kontrol ediyoruz

                printf("Lütfen Kitap Adı Giriniz: ");
                fgets(benimKutuphanem[kitapSayaci].ad, 50,stdin);
                //Veriyi benimKutuphanem[kitapSayaci] nin ad bölmesine alıyoruz
                benimKutuphanem[kitapSayaci].ad[strcspn(benimKutuphanem[kitapSayaci].ad, "\n")] = '\0';
                //yukarıdakı satırda '\n' karakterını sildik

                printf("Lütfen Yazar Adı Giriniz: ");
                fgets(benimKutuphanem[kitapSayaci].yazar, 50, stdin);
                //Veriyi benimKutuphanem[kitapSayaci nin yazar bölmesine al
                benimKutuphanem[kitapSayaci].yazar[strcspn(benimKutuphanem[kitapSayaci].yazar, "\n")] = '\0';
                //yine \n karakterini siliyoruz

                printf("Lütfen Sayfa Sayısı Giriniz: ");
                //Veriyi benimKutuphanem[kitapSayaci]'nin 'sayfa' bolmesine al
                scanf("%d", &benimKutuphanem[kitapSayaci].sayfa);
                while(getchar() != '\n');
                //scanf komutunda tamponda kalan enter tuşunu yukarıdaki komutla siliyoruz

                printf("\n>>> '%s' Kitabı Başarıyla Eklendi!<<<", benimKutuphanem[kitapSayaci].ad);

                kitapSayaci++;
                //kitapSayaci kısmını 1 arttırıyoruz çünkü artık 0 ile işsaretli olan bölge doldu

            } else {
                printf("\nHata: Kütüphane dolu. Yeni Kitaplar Eklenemiyor");


            }

break; //case 1 bitti


        case 2:
            // --- KİTAP LİSTELEME MODÜLÜ ---

            // 1. Adım: Kütüphane boş mu diye kontrol et.
            if (kitapSayaci == 0) {
                // KÜTÜPHANE BOŞSA SADECE BU BLOK ÇALIŞIR
                printf("\n>>> Kutuphanede gosterilecek hic kitap yok! <<<\n");

            } else {
                // KÜTÜPHANE DOLUYSA SADECE BU 'ELSE' BLOĞU ÇALIŞIR

                printf("\n--- KUTUPHANEDEKI KITAPLAR (Toplam: %d) ---\n", kitapSayaci);

                // 2. Adım: FOR DÖNGÜSÜ (else'in içinde)
                // Tüm kitapları listeler
                for (int i = 0; i < kitapSayaci; i++) {
                    printf("--- Kitap #%d ---\n", i + 1);
                    printf(" Ad: %s\n", benimKutuphanem[i].ad);
                    printf(" Yazar: %s\n", benimKutuphanem[i].yazar);
                    printf(" Sayfa: %d\n", benimKutuphanem[i].sayfa);
                    printf("------------------\n");
                } // <-- for döngüsü burada biter

                // 3. Adım: BEKLETME KODU (for'un DIŞINDA, else'in İÇİNDE)
                // Tüm kitaplar listelendikten SONRA çalışır.
                printf("\nAna menuye donmek icin Enter tusuna basin...");

                // Önce tamponu temizle (while döngüsü bunu yapar)
                while ( getchar() != '\n' );

                // Sonra kullanıcıdan YENİ bir Enter bekle
                getchar();

            } // <-- else bloğu burada biter




break;

        case 3:
            //Kaydetme modülünü çıkış modülü olan case 3 e ekliyoruz çünkü kullanıcı
            //çıkış dediği anda otomatik olarak kayıt olucaktır.

            // Çıkış Ve Kaydetme modülü
            printf("\nVeriler kaydediliyor... Sistemden çıkılıyor... İyi Günler\n");

            FILE *dosyaPtr; //dosya işaretcisi oluşturuyoruz

            dosyaPtr = fopen("kutuphane.dat","wb");
            //kutuphane.dat adında bir dosya aç
            //wb : Write Binary ikili (binary) yazma modu
            //dosya yoksa oluşturur varsa üstüne yazar(sıfırlar)


            if(dosyaPtr== NULL) {
                // Dosya açıldımı diye kontrol eder
                //Açılmadıysa izin yok disk dolu gibi vb.
                printf("HATA: Veri dosyası açılmadı. Kayıt Yapılamadı.\n");
            } else {
                //dosya açıldı şimdi yazmaya başlası

                fwrite(benimKutuphanem, sizeof(struct Kitap), kitapSayaci, dosyaPtr);
                //fwrite fonksiyonu blok halinde veri yazar
                //Parametreleri
                    //1: Neyi yazacaksın -> benimKutuphanem
                    //2: Bir eleman ne kadar -> büyük struct[struct Kitap]
                    //3: Kaç eleman yazıcaksın -> kitapSayaci
                    //4: Hangi dosyaya yazacaksın -> dosyaPtr

                fclose(dosyaPtr);
                //dosyayı kapatıyoruz

            }

        calisiyor = 0;
        //artık programı kappatabiliriz
        //döngü bayrağını sıfır Yap

    break; //case 3 bitti-

        default:
            printf("\nHatalı Şeçim! Lütfen 1, 2 veya 3 giriniz.\n");
            break;
    }




   }


    return 0;

}
