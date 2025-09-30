#include <stdio.h>

// ฟังก์ชันรับคะแนน 3x3
void inputScores(float arr[3][3]) {
    for (int i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        printf(" Math: "); scanf("%f", &arr[i][0]);
        printf(" Physics: "); scanf("%f", &arr[i][1]);
        printf(" Chemistry: "); scanf("%f", &arr[i][2]);
    }
}

// ฟังก์ชันแสดงตารางคะแนน
void printTable(float arr[3][3]) {
    printf("\nScore Table:\n");
    printf("Student Math Physics Chemistry\n");
    for (int i = 0; i < 3; i++) {
        printf("%d %6.2f %6.2f %6.2f\n", i + 1, arr[i][0], arr[i][1], arr[i][2]);
    }
}

// ฟังก์ชันคำนวณค่าเฉลี่ยต่อวิชา
void printAverage(float arr[3][3]) {
    float sum[3] = {0};
    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < 3; i++) sum[j] += arr[i][j];
        sum[j] /= 3.0;
    }
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\nPhysics: %.2f\nChemistry: %.2f\n", sum[0], sum[1], sum[2]);
}

int main() {
    float scores[3][3]; // 3 คน 3 วิชา
    inputScores(scores); // รับค่าคะแนน
    printTable(scores); // แสดงตารางคะแนน
    printAverage(scores); // แสดงค่าเฉลี่ยต่อวิชา
    return 0;
}