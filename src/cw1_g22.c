#include <stdio.h>

#define MIN_INSTALMENT 10000
#define MAX_INSTALMENT 5000000
#define MIN_DAYS_LATE 0
#define MAX_DAYS_LATE 365
#define FIRST_LATE_YES 1
#define FIRST_LATE_NO 0
#define PCT_ON_TIME 0
#define PCT_1_TO_7 2
#define PCT_8_TO_30 5
#define PCT_31_TO_90 10
#define PCT_91_TO_365 20

int main(void)
{
    int instalment, daysLate, firstLate;
    int percentage, penalty, waived, charged, total;

    printf("ICT 1202 - SACCO LOAN LATE-REPAYMENT PENALTY SYSTEM\n");
    printf("Client: SACCO | Group: 22\n");
    printf("---------------------------------------------------\n");

    printf("Enter instalment due (UGX %d to %d): ", MIN_INSTALMENT, MAX_INSTALMENT);
    if (scanf("%d", &instalment) != 1 ||
        instalment < MIN_INSTALMENT || instalment > MAX_INSTALMENT) {
        printf("Rejected: Instalment due must be a whole number from %d to %d UGX.\n",
               MIN_INSTALMENT, MAX_INSTALMENT);
        return 1;
    }

    printf("Enter days late (0 to %d): ", MAX_DAYS_LATE);
    if (scanf("%d", &daysLate) != 1 ||
        daysLate < MIN_DAYS_LATE || daysLate > MAX_DAYS_LATE) {
        printf("Rejected: Days late must be a whole number from 0 to 365 days.\n");
        return 1;
    }

    printf("Is this the member's first late payment? (1 = Yes, 0 = No): ");
    if (scanf("%d", &firstLate) != 1 ||
        (firstLate != FIRST_LATE_YES && firstLate != FIRST_LATE_NO)) {
        printf("Rejected: Member's first late payment must be 1 or 0.\n");
        return 1;
    }

    if (daysLate == 0) {
        percentage = PCT_ON_TIME;
    } else if (daysLate <= 7) {
        percentage = PCT_1_TO_7;
    } else if (daysLate <= 30) {
        percentage = PCT_8_TO_30;
    } else if (daysLate <= 90) {
        percentage = PCT_31_TO_90;
    } else {
        percentage = PCT_91_TO_365;
    }

    penalty = instalment * percentage / 100;

    if (firstLate == FIRST_LATE_YES) {
        waived = penalty;
        charged = 0;
    } else {
        waived = 0;
        charged = penalty;
    }

    total = instalment + charged;

    printf("\n================ PAYMENT SLIP ================\n");
    printf("%-28s UGX %10d\n", "Instalment due:", instalment);
    printf("-----------------------------------------------\n");
    printf("%-28s UGX %10d\n", "Penalty before waiver:", penalty);
    printf("-----------------------------------------------\n");
    printf("%-28s UGX %10d\n", "Waived:", waived);
    printf("-----------------------------------------------\n");
    printf("%-28s UGX %10d\n", "Penalty charged:", charged);
    printf("===============================================\n");
    printf("%-28s UGX %10d\n", "TOTAL DUE:", total);
    printf("===============================================\n");

    return 0;
}