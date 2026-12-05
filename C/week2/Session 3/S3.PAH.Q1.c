
#include <stdio.h>

struct cricket {
    char player_name[51];
    char team_name[51];
    float batting_average;
};

struct cricket inputPlayerDetails() {
    struct cricket player;

    scanf(" %[^\n]", player.player_name);
    scanf(" %[^\n]", player.team_name);
    scanf("%f", &player.batting_average);

    return player;
}

void checkPlayerCategory(struct cricket player) {
    if (player.batting_average > 60.0) {
        printf("Legend Status\n");
    }
    else if (player.batting_average > 40.0) {
        printf("Elite Player\n");
    }
    else if (player.batting_average > 20.0) {
        printf("Average Player\n");
    }
    else {
        printf("Below Average\n");
    }
}

void displayPlayerDetails(struct cricket player) {
    printf("Player Details:\n");
    printf("Name: %s\n", player.player_name);
    printf("Team: %s\n", player.team_name);
    printf("Batting Average: %.2f\n", player.batting_average);
}

int main() {
    struct cricket player;

    player = inputPlayerDetails();

    float total_runs = player.batting_average * 100;
    float consistency_score = player.batting_average * 1.5;

    printf("Total Runs (estimated): %.2f\n", total_runs);
    printf("Consistency Score: %.2f\n", consistency_score);

    checkPlayerCategory(player);
    displayPlayerDetails(player);

    return 0;
}
