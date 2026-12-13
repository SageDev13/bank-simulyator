#include <stdio.h>

#define MAX_TARIX 100
#define TOGRI_PIN 1234

long long balans = 500000;          // so'mda
int tarixTuri[MAX_TARIX];           // 1 - pul qo'yildi, 2 - pul yechildi
long long tarixSumma[MAX_TARIX];
int tarixSoni = 0;

void kiritishniTozala(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
}

int pinniTekshir(void)
{
    int pin;
    for (int urinish = 1; urinish <= 3; urinish++)
    {
        printf("PIN kodni kiriting (%d/3): ", urinish);
        if (scanf("%d", &pin) != 1)
        {
            kiritishniTozala();
            continue;
        }
        if (pin == TOGRI_PIN)
        {
            return 1;
        }
        printf("PIN noto'g'ri.\n");
    }
    return 0;
}

void tarixgaYoz(int tur, long long summa)
{
    if (tarixSoni < MAX_TARIX)
    {
        tarixTuri[tarixSoni] = tur;
        tarixSumma[tarixSoni] = summa;
        tarixSoni++;
    }
}

void menyuniChiqar(void)
{
    printf("\n=== BANK ===\n");
    printf("1. Balansni ko'rish\n");
    printf("2. Pul qo'yish\n");
    printf("3. Pul yechish\n");
    printf("4. Amallar tarixi\n");
    printf("0. Chiqish\n");
    printf("Tanlang: ");
}

void balansniKorsat(void)
{
    printf("Hisobingizda: %lld so'm\n", balans);
}

void pulQoy(void)
{
    long long summa;
    printf("Qancha qo'yasiz: ");
    if (scanf("%lld", &summa) != 1)
    {
        kiritishniTozala();
        printf("Xato: son kiriting.\n");
        return;
    }
    if (summa <= 0)
    {
        printf("Summa noldan katta bo'lishi kerak.\n");
        return;
    }
    balans = balans + summa;
    tarixgaYoz(1, summa);
    printf("Qabul qilindi. Yangi balans: %lld so'm\n", balans);
}

void pulYech(void)
{
    long long summa;
    printf("Qancha yechasiz: ");
    if (scanf("%lld", &summa) != 1)
    {
        kiritishniTozala();
        printf("Xato: son kiriting.\n");
        return;
    }
    if (summa <= 0)
    {
        printf("Summa noldan katta bo'lishi kerak.\n");
        return;
    }
    if (summa > balans)
    {
        printf("Mablag' yetarli emas. Balans: %lld so'm\n", balans);
        return;
    }
    balans = balans - summa;
    tarixgaYoz(2, summa);
    printf("Berildi. Yangi balans: %lld so'm\n", balans);
}

void tarixniKorsat(void)
{
    if (tarixSoni == 0)
    {
        printf("Hali amallar bo'lmagan.\n");
        return;
    }
    printf("--- Amallar tarixi ---\n");
    for (int i = 0; i < tarixSoni; i++)
    {
        if (tarixTuri[i] == 1)
        {
            printf("%d) +%lld so'm (qo'yildi)\n", i + 1, tarixSumma[i]);
        }
        else
        {
            printf("%d) -%lld so'm (yechildi)\n", i + 1, tarixSumma[i]);
        }
    }
}

int main(void)
{
    if (!pinniTekshir())
    {
        printf("Hisob bloklandi.\n");
        return 1;
    }

    int tanlov;
    do
    {
        menyuniChiqar();
        if (scanf("%d", &tanlov) != 1)
        {
            kiritishniTozala();
            tanlov = -1;
        }

        switch (tanlov)
        {
        case 1:
            balansniKorsat();
            break;
        case 2:
            pulQoy();
            break;
        case 3:
            pulYech();
            break;
        case 4:
            tarixniKorsat();
            break;
        case 0:
            printf("Xayr!\n");
            break;
        default:
            printf("Bunday tanlov yo'q.\n");
        }
    } while (tanlov != 0);

    return 0;
}
