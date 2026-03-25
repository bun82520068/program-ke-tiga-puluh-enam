#include <stdio.h>

int main() {
    int jawaban, total = 0;

    printf("=== MENTAL HEALTH QUIZ ===\n");
    printf("Jawab dengan angka:\n");
    printf("1 = Tidak pernah\n");
    printf("2 = Kadang-kadang\n");
    printf("3 = Sering\n");
    printf("4 = Sangat sering\n\n");

    printf("1.sering kah kamu membandingka diri kamu dengan orang lain?: ");
    scanf("%d", &jawaban);
    total += jawaban;

    printf("2. seringkah kamu merasa lelah secara mental hampir setiap hari? : ");
    scanf("%d", &jawaban);
    total += jawaban;

    printf("3. apakah kamu sering merasa sendirian walaupun ada orang di sekitarmu?: ");
    scanf("%d", &jawaban);
    total += jawaban;

    printf("4. apakah kamu merasa tidak cukup untuk sendiri: ");
    scanf("%d", &jawaban);
    total += jawaban;

    printf("5. apakah kamu sering meragukan diri sendiri?: ");
    scanf("%d", &jawaban);
    total += jawaban;

    printf("\n=== HASIL ===\n");
    printf("Skor total: %d\n", total);

    if (total <= 8) {
        printf("selalu lah bersenyum kawan saya yakin kamu akan baik baik saja \n");
    } else if (total <= 14) {
        printf("mungkin dunia ini tidak adil buat mu tetapi saya yakin mungkin kedepannya akan lebih baik\n");
    } else {
        printf("hey, saya tau betapa sulitnya kamu melewati masa sulit seperti ini, mungkin saya tidak tau apa yang kamu hadapi di balik layar ini tetapi saya tau bahwa keadaan disana tidak baik, mungkin orang lain berbuat jahat kepada kamu, mungkin kamu putus cinta, atau mungkin seseorang yang kamu cintai meninngal tetapi apa yang bisa saya katakan adalah teruslah berjalan ke depan karena kamu yang membaca ini merupakan orang yang kuat\n");
    }

    printf("\n perlu di ingat bahwa ini hanya simulasi bukan diagnosis dari orang profesional jadi jik kamu merasa sangat terbantu dengan hasil ini, sebaiknya berkonsultasi dengan psikolog.\n");

    return 0;
}