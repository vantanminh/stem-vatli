int sensorPin = A0;   // Chân cắm AO của cảm biến
int buzzerPin = 8;    // Chân cắm cực dương của loa/còi
int threshold = 400;  // Ngưỡng báo động (Bạn có thể thay đổi số này)

// Thêm một biến để ghi nhớ trạng thái báo động
bool isAlarmOn = false; 

void setup() {
  Serial.begin(9600);
  pinMode(buzzerPin, OUTPUT); // Cài đặt chân loa là đầu ra
}

void loop() {
  int gasLevel = analogRead(sensorPin); // Đọc nồng độ khói
  
  Serial.print("Nong do hien tai: ");
  Serial.println(gasLevel);

  // Nếu nồng độ khói vượt ngưỡng, CHỐT trạng thái báo động thành BẬT
  if (gasLevel > threshold) {
    isAlarmOn = true; 
  }

  // Xử lý việc bật/tắt còi dựa trên biến trạng thái
  if (isAlarmOn == true) {
    digitalWrite(buzzerPin, HIGH); // Bật còi hú liên tục
    Serial.println(">>> CANH BAO: Coi dang hu lien tuc! <<<");
  } else {
    digitalWrite(buzzerPin, LOW);  // Tắt còi khi chưa có báo động
  }

  delay(500); // Đợi 0.5s rồi đọc lại
}