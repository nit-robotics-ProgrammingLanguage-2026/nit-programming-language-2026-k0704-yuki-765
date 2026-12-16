#include <stdio.h>

int add_to_running_total(int value) {
    static int running_total = 0;

    running_total += value;
    return running_total;
}

int main(void) {
    int limit_count = 0;
    int current_total = 0;

    scanf("%d", &limit_count);

    if (limit_count < 1 || limit_count > 10) {
        printf("NG");
        return 0;
    }

    for (int step_index = 1; step_index <= limit_count; step_index++) {
        int even_number = step_index * 2;//aaaaaaa
        current_total = add_to_running_total(even_number); //aaaaaaa
    }

    printf("%d", current_total);
    return 0;
}