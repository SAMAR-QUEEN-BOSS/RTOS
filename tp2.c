 = 0.0;
    for (int i = 0; i < n; i++) {
        u += (float) tach[i][2] / tach[i][4];
    }

    printf("\nU value = %.2f\n", u);
float x = n* (pow(2.0,1.0/n)-1.0);
    if (u <= x) {
        printf("It's gonna be okay\n");
    } else {
        printf("Are you okay?\n");
    }











}

int main() {
    int n;
    printf("Num tasks? : ");
    scanf("%d", &n);

    int tach[n][5];
    int result[n][3];

    printf("\nStart:\n");
    for (int i = 0; i < n; i++) {
        printf("---- Task %d ----\n", i + 1);
        tach[i][0] = i + 1;
        printf("enter r0: ");
        scanf("%d", &tach[i][1]);
        printf("enter C: ");
        scanf("%d", &tach[i][2]);
        printf("enter D: ");
        scanf("%d", &tach[i][3]);
        printf("enter P: ");
        scanf("%d", &tach[i][4]);
    }

    printf("\nBefore\n");
    printf(" ID  r0  C  D  P\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 5; j++)
            printf("%3d ", tach[i][j]);
        printf("\n");
    }

    tri(tach, n);

    printf("\nAfter\n");
    printf(" ID  r0  C  D  P\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 5; j++)
            printf("%3d ", tach[i][j]);
        printf("\n");
    }

    rma(tach, n, result);

    return 0;
}
        }
    }}


int main() {
    int n;
    printf("Num tasks? : ");
    scanf("%d", &n);

    int tach[n][5];
    int result[n][3];

    printf("\nStart:\n");
    for (int i = 0; i < n; i++) {
        printf("---- Task %d ----\n", i + 1);
        tach[i][0] = i + 1;
        printf("enter r0: ");
        scanf("%d", &tach[i][1]);
        printf("enter C: ");
        scanf("%d", &tach[i][2]);
        printf("enter D: ");
        scanf("%d", &tach[i][3]);
        printf("enter P: ");
        scanf("%d", &tach[i][4]);
    }

    printf("\nBefore\n");
    printf(" ID  r0  C  D  P\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 5; j++)
            printf("%3d ", tach[i][j]);
        printf("\n");
    }

    tri(tach, n);

    printf("\nAfter\n");
    printf(" ID  r0  C  D  P\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 5; j++)
            printf("%3d ", tach[i][j]);
        printf("\n");
    }

    rma(tach, n, result);

    return 0;
}
