
#include <stdio.h>
#include <string.h>

struct player {
    char name[50];
    char country[50];
    int runs[3];
    int wick[3];
    int points[3];
};

int main() {
    struct player players[2];
    int i, j;

    // Input
    for (i = 0; i < 2; i++) {
        printf("Enter name of player %d:\n", i+1);
        fgets(players[i].name, sizeof(players[i].name), stdin);
        players[i].name[strcspn(players[i].name, "\n")] = '\0';

        printf("Enter country of player %d:\n", i+1);
        fgets(players[i].country, sizeof(players[i].country), stdin);
        players[i].country[strcspn(players[i].country, "\n")] = '\0';

        printf("Enter runs of 3 matches:\n");
        for (j = 0; j < 3; j++) {
            scanf("%d", &players[i].runs[j]);
        }

        printf("Enter wickets of 3 matches:\n");
        for (j = 0; j < 3; j++) {
            scanf("%d", &players[i].wick[j]);
        }

        getchar(); // to consume newline after scanf
    }

    // Calculate points per match
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            int run_point = 0;
            if (players[i].runs[j] <= 25)
                run_point = 5;
            else if (players[i].runs[j] <= 50)
                run_point = 10;
            else if (players[i].runs[j] <= 75)
                run_point = 15;
            else
                run_point = 20;

            int wick_point = players[i].wick[j] * 12;

            players[i].points[j] = run_point + wick_point;
        }
    }

    // Match-wise display and MOM
    for (j = 0; j < 3; j++) {
        printf("Match %d:\n", j + 1);
        for (i = 0; i < 2; i++) {
            printf("%s points: %d\n", players[i].name, players[i].points[j]);
        }

        // MOM
        if (players[0].points[j] > players[1].points[j])
            printf("MOM : %s\n", players[0].name);
        else
            printf("MOM : %s\n", players[1].name);
    }

    // Man of the Series
    int total_points[2] = {0, 0};
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            total_points[i] += players[i].points[j];
        }
    }

    if (total_points[0] > total_points[1])
        printf("Man of the Series: %s\n", players[0].name);
    else
        printf("Man of the Series: %s\n", players[1].name);

    return 0;
}
