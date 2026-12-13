# Bank hisobi simulyatori

C tilida yozilgan konsol dasturi. Bitta bank hisobi bilan ishlaydi:
PIN kod orqali kirish, balansni ko'rish, pul qo'yish, pul yechish va
amallar tarixi.

## Imkoniyatlar
- PIN kodni tekshirish (3 ta urinish)
- Balansni ko'rish
- Pul qo'yish va yechish (mablag' yetmasa rad etiladi)
- Amallar tarixini chiqarish
- Noto'g'ri kiritishdan himoya

## Ishga tushirish

    gcc main.c -o bank
    ./bank          (Windows: .\bank.exe)

Yoki `make` bilan:

    make
    ./bank

Sinov uchun PIN kod: `1234`

## Ishlatilgan mavzular
massivlar, funksiyalar, `switch`, `do-while`, `scanf` bilan kiritishni
tekshirish, `#define`, global o'zgaruvchilar

## Rejalar
- [ ] Bir nechta hisob (`struct`)
- [ ] Ma'lumotlarni faylga saqlash
- [ ] PIN kodni o'zgartirish
