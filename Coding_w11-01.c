#include <stdio.h>

// ฟังก์ชัน inputAndShow(): รับค่าคะแนน Math, Physics, Chemistry และแสดงผล
void inputAndShow() {
    int math, physics, chemistry; // ประกาศตัวแปรเก็บคะแนนทั้ง 3 วิชา
    printf("Enter Math: "); scanf("%d", &math); // รับค่า Math
    printf("Enter Physics: "); scanf("%d", &physics); // รับค่า Physics
    printf("Enter Chemistry: "); scanf("%d", &chemistry); // รับค่า Chemistry
    printf("Scores: Math = %d, Physics = %d, Chemistry = %d\n",
           math, physics, chemistry); // แสดงผลคะแนนทั้งหมด
}

int main() {
    inputAndShow(); // เรียกใช้ฟังก์ชัน
    return 0; // คืนค่า 0 จบโปรแกรม
}