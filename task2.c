#include <stdio.h>
#include <stdlib.h>

int main() {
    int emp_count, i;
    int *ids;
    float *sal, total = 0, avg = 0;

    printf("Enter total employees: ");
    scanf("%d", &emp_count);

    ids = (int *)calloc(emp_count, sizeof(int));
    sal = (float *)calloc(emp_count, sizeof(float));

    if (ids == NULL || sal == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    for (i = 0; i < emp_count; i++) {
        printf("Enter ID and salary of employee %d: ", i + 1);
        scanf("%d %f", &ids[i], &sal[i]);
        total = total + sal[i];
    }

    if (emp_count > 0) {
        avg = total / emp_count;
    }

    printf("\nEmployee Details:\n");
    for (i = 0; i < emp_count; i++) {
        printf("ID: %d, Salary: %.2f\n", ids[i], sal[i]);
    }

    printf("Total salary expenditure: %.2f\n", total);
    printf("Average salary: %.2f\n", avg);

    free(ids);
    free(sal);
    ids = NULL;
    sal = NULL;

    return 0;
}
