#include <stdio.h>
#include <stdlib.h>

int main() {
    int v_count, new_v, i, total_hrs = 0;
    int *v_no, *hrs;

    printf("Enter number of vehicles parked: ");
    scanf("%d", &v_count);

    v_no = (int *)calloc(v_count, sizeof(int));
    hrs = (int *)calloc(v_count, sizeof(int));

    if (v_no == NULL || hrs == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    for (i = 0; i < v_count; i++) {
        printf("Enter vehicle number and parking hours for vehicle %d: ", i + 1);
        scanf("%d %d", &v_no[i], &hrs[i]);
    }

    printf("Enter additional vehicles entering: ");
    scanf("%d", &new_v);

    if (new_v > 0) {
        v_no = (int *)realloc(v_no, (v_count + new_v) * sizeof(int));
        hrs = (int *)realloc(hrs, (v_count + new_v) * sizeof(int));

        if (v_no == NULL || hrs == NULL) {
            printf("Reallocation failed\n");
            return 1;
        }

        for (i = v_count; i < v_count + new_v; i++) {
            hrs[i] = 0;
            printf("Enter vehicle number and parking hours for vehicle %d: ", i + 1);
            scanf("%d %d", &v_no[i], &hrs[i]);
        }
        v_count = v_count + new_v;
    }

    printf("\nParking Records:\n");
    for (i = 0; i < v_count; i++) {
        printf("Vehicle No: %d, Hours: %d\n", v_no[i], hrs[i]);
        total_hrs = total_hrs + hrs[i];
    }

    printf("Total parking hours: %d\n", total_hrs);

    free(v_no);
    free(hrs);
    v_no = NULL;
    hrs = NULL;

    return 0;
}
