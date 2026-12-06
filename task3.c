#include <stdio.h>
#include <stdlib.h>

int main() {
    int b_count, more, i, total_t = 0;
    int *b_id, *t_num;

    printf("Enter initial bookings: ");
    scanf("%d", &b_count);

    b_id = (int *)malloc(b_count * sizeof(int));
    t_num = (int *)malloc(b_count * sizeof(int));

    if (b_id == NULL || t_num == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    for (i = 0; i < b_count; i++) {
        printf("Enter booking ID and tickets for customer %d: ", i + 1);
        scanf("%d %d", &b_id[i], &t_num[i]);
    }

    printf("Enter additional bookings: ");
    scanf("%d", &more);

    if (more > 0) {
        b_id = (int *)realloc(b_id, (b_count + more) * sizeof(int));
        t_num = (int *)realloc(t_num, (b_count + more) * sizeof(int));

        if (b_id == NULL || t_num == NULL) {
            printf("Reallocation failed\n");
            return 1;
        }

        for (i = b_count; i < b_count + more; i++) {
            printf("Enter booking ID and tickets for customer %d: ", i + 1);
            scanf("%d %d", &b_id[i], &t_num[i]);
        }
        b_count = b_count + more;
    }

    printf("\nBooking Summary:\n");
    for (i = 0; i < b_count; i++) {
        printf("Booking ID: %d, Tickets: %d\n", b_id[i], t_num[i]);
        total_t = total_t + t_num[i];
    }

    printf("Total tickets booked: %d\n", total_t);

    free(b_id);
    free(t_num);
    b_id = NULL;
    t_num = NULL;

    return 0;
}
