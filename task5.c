#include <stdio.h>
#include <stdlib.h>

int main() {
    int s_count, more_s, del_id, i, j, pos = -1;
    int *s_id;

    printf("Enter number of registered students: ");
    scanf("%d", &s_count);

    s_id = (int *)malloc(s_count * sizeof(int));

    if (s_id == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    for (i = 0; i < s_count; i++) {
        printf("Enter student %d ID: ", i + 1);
        scanf("%d", &s_id[i]);
    }

    printf("Enter number of new students registering: ");
    scanf("%d", &more_s);

    if (more_s > 0) {
        s_id = (int *)realloc(s_id, (s_count + more_s) * sizeof(int));

        if (s_id == NULL) {
            printf("Reallocation failed\n");
            return 1;
        }

        for (i = s_count; i < s_count + more_s; i++) {
            printf("Enter student %d ID: ", i + 1);
            scanf("%d", &s_id[i]);
        }
        s_count = s_count + more_s;
    }

    printf("Enter student ID to cancel registration: ");
    scanf("%d", &del_id);

    for (i = 0; i < s_count; i++) {
        if (s_id[i] == del_id) {
            pos = i;
            break;
        }
    }

    if (pos != -1) {
        for (j = pos; j < s_count - 1; j++) {
            s_id[j] = s_id[j + 1];
        }
        s_count--;
        printf("Registration cancelled.\n");
    } else {
        printf("Student ID not found.\n");
    }

    printf("\nRemaining Registrations:\n");
    for (i = 0; i < s_count; i++) {
        printf("Student ID: %d\n", s_id[i]);
    }

    free(s_id);
    s_id = NULL;

    return 0;
}
