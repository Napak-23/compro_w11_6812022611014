#include <stdio.h>

// ฟังก์ชัน average รับคะแนน 3 วิชาแล้วคำนวณค่าเฉลี่ย
float average(int a, int b, int c) {
    return (a + b + c) / 3.0; // หาร 3.0 เพื่อผลลัพธ์เป็น float
}

int main() {
    int math, physics, chemistry;
    printf("Enter Math score: "); scanf("%d", &math);
    printf("Enter Physics score: "); scanf("%d", &physics);
    printf("Enter Chemistry score: "); scanf("%d", &chemistry);

    float avg = average(math, physics, chemistry); // เรียกใช้ฟังก์ชันคำนวณ
    printf("Math = %d\nPhysics = %d\nChemistry = %d\n", math, physics, chemistry);
    printf("Average = %.2f\n", avg); // แสดงผลเฉลี่ย
    return 0;
}