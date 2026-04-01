/*
 * 步进电机基础控制 - 无库版本
 * Wokwi仿真：https://wokwi.com
 * 硬件：A4988驱动器 + NEMA17步进电机
 */

// 引脚定义
#define STEP_PIN  12
#define DIR_PIN   11
#define ENABLE_PIN 4

// 参数设置
#define STEPS_PER_REV 200        // 每圈步数（全步模式）
#define STEP_DELAY 1000          // 步进间隔（微秒）- 控制速度

void setup() {
  pinMode(STEP_PIN, OUTPUT);
  pinMode(DIR_PIN, OUTPUT);
  pinMode(ENABLE_PIN, OUTPUT);
  
  digitalWrite(ENABLE_PIN, LOW);  // 使能电机（LOW=使能）
  digitalWrite(DIR_PIN, HIGH);     // 设置方向（HIGH=顺时针）
  
  Serial.begin(9600);
  Serial.println("步进电机启动！");
}

void loop() {
  // 顺时针转1圈
  Serial.println("顺时针转1圈...");
  digitalWrite(DIR_PIN, HIGH);
  for(int i = 0; i < STEPS_PER_REV; i++) {
    digitalWrite(STEP_PIN, HIGH);
    delayMicroseconds(STEP_DELAY);
    digitalWrite(STEP_PIN, LOW);
    delayMicroseconds(STEP_DELAY);
  }
  delay(1000);
  
  // 逆时针转1圈
  Serial.println("逆时针转1圈...");
  digitalWrite(DIR_PIN, LOW);
  for(int i = 0; i < STEPS_PER_REV; i++) {
    digitalWrite(STEP_PIN, HIGH);
    delayMicroseconds(STEP_DELAY);
    digitalWrite(STEP_PIN, LOW);
    delayMicroseconds(STEP_DELAY);
  }
  delay(1000);
}