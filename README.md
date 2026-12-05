# Bubble Sort (Kabarcık Sıralama) - C

Bu proje, C dilinde kabarcık sıralama algoritmasını uygular. Algoritma yan yana duran sayıları karşılaştırır, yanlış sıradaysalar yer değiştirir ve liste sıralanana kadar geçişleri tekrarlar. Bir geçişte hiç değişiklik olmadıysa erken durur.

## Gereksinimler

C derleyicisi (örneğin GCC veya Clang). Harici kütüphane gerekmez.

## Derleme ve çalıştırma

Linux veya macOS:

```bash
gcc -std=c99 -Wall -Wextra -o bubble_sort bubble_sort.c
./bubble_sort
```

Windows (MinGW GCC):

```bash
gcc -std=c99 -Wall -Wextra -o bubble_sort.exe bubble_sort.c
bubble_sort.exe
```

Programın örnek çıktısı:

```text
Karışık sayılar: [1, 2, 4, 5, 8] - PASSED
Zaten sıralı: [1, 2, 3, 4] - PASSED
Tekrarlı sayılar: [1, 2, 2, 4, 4] - PASSED
Negatif sayılar: [-3, -1, 0, 5] - PASSED
```

## Test durumları

Programda dört test bulunur: karışık sayılar, önceden sıralı sayılar, tekrarlı değerler ve negatif sayılar. Her test sıralanmış sonucu beklenen diziyle karşılaştırır ve başarılıysa `PASSED` yazar.

## Karmaşıklık

- Ortalama ve en kötü durum: `O(n²)` karşılaştırma.
- En iyi durum: `O(n)`; dizi zaten sıralıysa erken durur.
- Ek alan: `O(1)`; sıralama yerinde yapılır.
