*This project has been created as part of the 42 curriculum by raaydin.*

# Libft

## Açıklama (Description)

Libft, 42 müfredatı kapsamında gerçekleştirilen bireysel bir C programlama projesidir.

Bu projenin temel amacı, C standart kütüphanesinde bulunan bazı fonksiyonları yeniden yazarak kendi C kütüphanemizi oluşturmaktır. Hazır fonksiyonları kullanmak yerine bunların çalışma mantığını anlamak ve sıfırdan uygulamak hedeflenir.

Proje boyunca bellek yönetimi, pointer kullanımı, string işlemleri, type casting ve linked list gibi C programlamanın temel konuları üzerinde çalışılır.

Proje sonunda `libft.a` isimli statik bir kütüphane oluşturulur. Bu kütüphane, ilerleyen 42 projelerinde tekrar kullanılabilir.

## Kullanılan Teknolojiler

- **Programlama Dili:** C
- **Derleyici:** cc
- **Build Aracı:** Make
- **Kütüphane Türü:** Static Library (`.a`)
- **Kod Standartı:** 42 Norm

## Derleme ve Kullanım (Instructions)

### Projenin İndirilmesi

```bash
git clone REPOSITORY_URL
cd libft
```

### Kütüphanenin Derlenmesi

```bash
make
```

Bu komut sonucunda `libft.a` isimli statik kütüphane oluşturulur.

### Makefile Komutları

| Komut | Açıklama |
|---|---|
| `make` | Kütüphaneyi derler. |
| `make all` | Tüm kütüphaneyi derler. |
| `make clean` | `.o` dosyalarını siler. |
| `make fclean` | `.o` dosyalarını ve kütüphaneyi siler. |
| `make re` | Projeyi temizleyip yeniden derler. |

### Kütüphanenin Kullanılması

C dosyanıza `libft.h` başlık dosyasını ekleyin:

```c
#include "libft.h"
```

Programınızı kütüphaneyle birlikte derleyin:

```bash
cc main.c -L. -lft -o program
```

Programı çalıştırın:

```bash
./program
```

## Kütüphane Fonksiyonları

Libft kütüphanesi üç ana bölümden oluşur.

### 1. Standart C Kütüphanesi Fonksiyonları (Libc Functions)

Standart C kütüphanesinde bulunan fonksiyonların `ft_` önekiyle yeniden yazılmış hâlleridir.

**Karakter Kontrol Fonksiyonları**

- `ft_isalpha`: Karakterin alfabetik olup olmadığını kontrol eder.
- `ft_isdigit`: Karakterin rakam olup olmadığını kontrol eder.
- `ft_isalnum`: Karakterin harf veya rakam olup olmadığını kontrol eder.
- `ft_isascii`: Karakterin ASCII karakter kümesinde bulunup bulunmadığını kontrol eder.
- `ft_isprint`: Karakterin yazdırılabilir olup olmadığını kontrol eder.

**String Fonksiyonları**

- `ft_strlen`: String uzunluğunu hesaplar.
- `ft_strchr`: String içerisinde bir karakterin ilk geçtiği yeri bulur.
- `ft_strrchr`: String içerisinde bir karakterin son geçtiği yeri bulur.
- `ft_strncmp`: İki string'i belirtilen karakter sayısına kadar karşılaştırır.
- `ft_strnstr`: Bir string içerisinde başka bir string'i arar.
- `ft_strlcpy`: Bir string'i belirlenen boyut sınırları içerisinde kopyalar.
- `ft_strlcat`: İki string'i belirlenen boyut sınırları içerisinde birleştirir.

**Memory Fonksiyonları**

- `ft_memset`: Bellekteki belirli bir alanı verilen byte değeriyle doldurur.
- `ft_bzero`: Bellekteki belirli bir alanı sıfırlar.
- `ft_memcpy`: Bir bellek alanını başka bir bellek alanına kopyalar.
- `ft_memmove`: Bellek alanları çakışsa bile güvenli şekilde kopyalama yapar.
- `ft_memchr`: Bellek alanında belirli bir byte değerini arar.
- `ft_memcmp`: İki bellek alanını karşılaştırır.

**Karakter Dönüştürme Fonksiyonları**

- `ft_toupper`: Küçük harfi büyük harfe dönüştürür.
- `ft_tolower`: Büyük harfi küçük harfe dönüştürür.

**Dönüştürme ve Bellek Ayırma Fonksiyonları**

- `ft_atoi`: String ifadeyi integer değerine dönüştürür.
- `ft_calloc`: Bellekte alan ayırır ve ayrılan alanı sıfırlar.
- `ft_strdup`: Bir string'in kopyasını oluşturur.

### 2. Ek Fonksiyonlar (Additional Functions)

String işlemlerini kolaylaştırmak ve kütüphanenin kullanım alanını genişletmek amacıyla geliştirilmiş fonksiyonlardır.

- `ft_substr`: Bir string içerisinden belirtilen konum ve uzunluğa göre yeni bir string oluşturur.
- `ft_strjoin`: İki string'i birleştirerek yeni bir string oluşturur.
- `ft_strtrim`: String'in başındaki ve sonundaki belirtilen karakterleri temizler.
- `ft_split`: Bir string'i belirtilen ayırıcı karaktere göre parçalara böler.
- `ft_itoa`: Integer değeri string'e dönüştürür.
- `ft_strmapi`: Bir fonksiyonu string'in her karakterine uygulayarak yeni bir string oluşturur.
- `ft_striteri`: Bir fonksiyonu string'in her karakterine indeks bilgisiyle uygular.
- `ft_putchar_fd`: Belirtilen file descriptor'a bir karakter yazar.
- `ft_putstr_fd`: Belirtilen file descriptor'a bir string yazar.
- `ft_putendl_fd`: Belirtilen file descriptor'a string ve yeni satır karakteri yazar.
- `ft_putnbr_fd`: Belirtilen file descriptor'a bir integer yazar.

### 3. Bağlı Listeler (Linked Lists)

Bölümünde linked list (bağlı liste) veri yapısı kullanılarak dinamik veri yönetimi üzerinde çalışılır.

Projede kullanılan linked list yapısı:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

Bu yapı sayesinde her düğüm kendi verisini (`content`) ve sonraki düğümün adresini (`next`) tutar.

**Linked List Fonksiyonları**

- `ft_lstnew`: Yeni bir liste düğümü oluşturur.
- `ft_lstadd_front`: Listenin başına yeni bir düğüm ekler.
- `ft_lstsize`: Listedeki düğüm sayısını hesaplar.
- `ft_lstlast`: Listenin son düğümünü döndürür.
- `ft_lstadd_back`: Listenin sonuna yeni bir düğüm ekler.
- `ft_lstdelone`: Tek bir düğümü siler ve belleğini serbest bırakır.
- `ft_lstclear`: Listedeki tüm düğümleri siler ve belleği serbest bırakır.
- `ft_lstiter`: Listedeki her düğüme belirtilen fonksiyonu uygular.
- `ft_lstmap`: Listedeki her düğümün içeriğine belirtilen fonksiyonu uygulayarak yeni bir liste oluşturur.

## Teknik Detaylar

- Fonksiyonlar C programlama dili kullanılarak sıfırdan geliştirilmiştir.
- Proje 42 Norm kurallarına uygun olarak hazırlanmıştır.
- Derleme işlemi `-Wall -Wextra -Werror` bayraklarıyla gerçekleştirilir.
- Bellek yönetiminde `malloc` ve `free` kullanılır.
- Statik kütüphane `ar` komutuyla oluşturulur.
- Fonksiyonların davranışları standart C kütüphanesindeki karşılıklarıyla uyumlu olacak şekilde tasarlanır.

## Kaynaklar (Resources)

Proje sürecinde yararlanılan kaynaklar:

- [42 Libft Subject](https://cdn.intra.42.fr/pdf/pdf/000/000/000/subject.pdf)
- [Linux Manual Pages](https://man7.org/linux/man-pages/)
- [C Reference](https://en.cppreference.com/w/c.html)
- [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/)

### Yapay Zekâ Kullanımı (AI Usage)

Yapay zekâ araçları proje sürecinde destekleyici bir öğrenme kaynağı olarak kullanılmıştır.

Kullanım alanları:

- C programlama dilindeki pointer, bellek yönetimi ve type casting gibi konuların anlaşılması.
- Fonksiyonların çalışma mantıklarının öğrenilmesi.
- README dosyasının düzenlenmesi ve teknik açıklamaların hazırlanması.

Yapay zekâ, öğrenme ve araştırma sürecini desteklemek amacıyla kullanılmıştır.

## Geliştirici

**Rabia Sultan Aydın**

42 Öğrencisi
