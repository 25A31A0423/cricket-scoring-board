#include <stdio.h>

int main() {
    int runs = 0, wickets = 0;
    int balls = 0;
    int choice;

    while (1) {
        printf("\n--- Cricket Scoreboard ---\n");
        printf("Score: %d/%d\n", runs, wickets);
        printf("Overs: %d.%d\n", balls / 6, balls % 6);

        printf("\n1. Add Run\n");
        printf("2. Add Wicket\n");
        printf("3. Next Ball\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                int run;
                printf("Enter runs scored (0-6): ");
                scanf("%d", &run);
                runs += run;
                balls++;
                break;

            case 2:
                wickets++;
                balls++;
                printf("Wicket!\n");
                break;

            case 3:
                balls++;
                printf("Dot ball!\n");
                break;

            case 4:
                printf("Final Score: %d/%d in %d.%d overs\n",
                       runs, wickets, balls / 6, balls % 6);
                return 0;

            default:
                printf("Invalid choice!\n");
        }

        if (wickets == 10) {
            printf("\nAll out!\n");
            printf("Final Score: %d/%d in %d.%d overs\n",
                   runs, wickets, balls / 6, balls % 6);
            break;
        }
    }

    return 0;
}
