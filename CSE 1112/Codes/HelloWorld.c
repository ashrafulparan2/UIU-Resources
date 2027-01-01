#include <stdio.h>
struct student {
    char name[100];
    char id[20];
    float cgpa;
};
int main(void) {
    struct student s[2];
    int i;
    for (i = 0; i < 2; i++) {
        gets(s[i].name);
        scanf("%s %f", s[i].id, &s[i].cgpa);
        getchar();
    }
    for (i = 0; i < 2; i++) {
        printf("%s %s %.1f\n", s[i].name, s[i].id, s[i].cgpa);
    }
    return 0;
}