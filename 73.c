#include <stdio.h>

int main() {

    int count[6];
    int i, total_ballots, vote;

    for (i = 0; i < 6; i++) {
        count[i] = 0;
    }

    printf("Enter the total number of ballots to read: ");
    scanf("%d", &total_ballots);

    printf("Enter each vote (candidate number 1-5) one by one:\n");

    for (i = 0; i < total_ballots; i++) {
        printf("Enter vote %d: ", i + 1);
        scanf("%d", &vote);

        if (vote >= 1 && vote <= 5) {
            count[vote]++;
        } else {
            count[0]++;
        }
    }

    for (i = 1; i <= 5; i++) {
        printf("Votes for Candidate %d: %d\n", i, count[i]);
    }

    printf("Total Spoilt Ballots: %d\n", count[0]);

    return 0;
}
