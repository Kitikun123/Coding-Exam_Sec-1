#include <stdio.h>

int main() {
    int days, i;
    float hours[10]; // เก็บชั่วโมง OT สูงสุด 10 วัน
    char income_level;

    // รับจำนวนวันทำ OT
    printf("กรุณากรอกจำนวนวันทำ OT (1-10): ");
    scanf("%d", &days);

    // ตรวจสอบความถูกต้องของจำนวนวัน
    if (days < 1 || days > 10) {
        printf("จำนวนวันอยู่ระหว่าง 1 ถึง 10 เท่านั้น\n");
        return 1;
    }

    // รับชั่วโมง OT สำหรับแต่ละวัน
    for (i = 0; i < days; i++) {
        printf("กรอกชั่วโมง OT สำหรับวันที %d: ", i + 1);
        scanf("%f", &hours[i]);

        if (hours[i] < 0) {
            printf("ชั่วโมง OT ต้องไม่ติดลบ\n");
            return 1;
        }
    }

    // รับระดับรายได้หลักต่อเดือน
    printf("กรุณากรอกระดับรายได้หลักต่อเดือน (L = ต่ำ, M = ปานกลาง, H = สูง): ");
    scanf(" %c", &income_level); 

    return 0;
}
