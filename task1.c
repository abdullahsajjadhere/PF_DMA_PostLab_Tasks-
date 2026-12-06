#include <stdio.h>
#include <stdlib.h>

int main() {
    int count, add, i, sum = 0;
    int *p_id, *days;

    printf("Enter number of patients: ");
    scanf("%d", &count);

    p_id = (int *)malloc(count * sizeof(int));
    days = (int *)malloc(count * sizeof(int));

    if (p_id == NULL || days == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    for (i = 0; i < count; i++) {
        printf("Enter registration number and admitted days for patient %d: ", i + 1);
        scanf("%d %d", &p_id[i], &days[i]);
    }

    printf("Enter how many new patients arrived: ");
    scanf("%d", &add);

    if (add > 0) {
        p_id = (int *)realloc(p_id, (count + add) * sizeof(int));
        days = (int *)realloc(days, (count + add) * sizeof(int));

        if (p_id == NULL || days == NULL) {
            printf("Reallocation failed\n");
            return 1;
        }

        for (i = count; i < count + add; i++) {
            printf("Enter registration number and admitted days for patient %d: ", i + 1);
            scanf("%d %d", &p_id[i], &days[i]);
        }
        count = count + add;
    }

    printf("\nPatient Records:\n");
    for (i = 0; i < count; i++) {
        printf("Registration No: %d, Days: %d\n", p_id[i], days[i]);
        sum = sum + days[i];
    }

    printf("Total admitted days: %d\n", sum);

    free(p_id);
    free(days);
    p_id = NULL;
    days = NULL;

    return 0;
}
