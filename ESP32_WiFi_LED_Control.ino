
/*
  ESP32 Wi-Fi Controlled LED using Web Server

  Board      : ESP32 DevKit V1
  LED        : GPIO 18
  Wi-Fi Mode : Access Point

  Developed by: Rajan Robotics
  Vision to Reality
*/

#include <WiFi.h>

// Wi-Fi Access Point credentials
const char* ssid = "Rajan_Robotics";
const char* password = "RR123456";

// LED pin
#define LED_PIN 18

// Web server on port 80
WiFiServer server(80);

bool ledState = false;

void setup() {

  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  Serial.println();
  Serial.println("RAJAN ROBOTICS");
  Serial.println("ESP32 Wi-Fi LED Control");
  Serial.println("------------------------");

  // Start ESP32 Access Point
  WiFi.softAP(ssid, password);

  // Display IP address
  IPAddress IP = WiFi.softAPIP();

  Serial.print("Wi-Fi Name: ");
  Serial.println(ssid);

  Serial.print("IP Address: ");
  Serial.println(IP);

  // Start web server
  server.begin();

  Serial.println("Web Server Started!");
  Serial.println("Open http://192.168.4.1");
}

void loop() {

  WiFiClient client = server.available();

  if (!client) {
    return;
  }

  // Wait for browser request
  unsigned long timeout = millis();

  while (client.connected() &&
         !client.available() &&
         millis() - timeout < 2000) {
    delay(1);
  }

  if (!client.available()) {
    client.stop();
    return;
  }

  // Read HTTP request
  String request = client.readStringUntil('\r');
  client.readStringUntil('\n');

  Serial.println(request);

  // Process LED commands
  if (request.indexOf("GET /on ") >= 0) {

    ledState = true;
    digitalWrite(LED_PIN, HIGH);

    Serial.println("LED ON");

  }
  else if (request.indexOf("GET /off ") >= 0) {

    ledState = false;
    digitalWrite(LED_PIN, LOW);

    Serial.println("LED OFF");
  }

  // Read remaining HTTP headers
  while (client.connected() && client.available()) {
    String header = client.readStringUntil('\n');

    if (header == "\r" || header.length() == 0) {
      break;
    }
  }

  // Send HTML response
  client.println("HTTP/1.1 200 OK");
  client.println("Content-Type: text/html; charset=utf-8");
  client.println("Connection: close");
  client.println();

  client.println("<!DOCTYPE html>");
  client.println("<html>");
  client.println("<head>");
  client.println("<meta name='viewport' content='width=device-width, initial-scale=1'>");

  client.println("<title>Rajan Robotics</title>");

  client.println("<style>");
  client.println("body{font-family:Arial;text-align:center;background:#eef2f7;margin:0;padding:25px;}");
  client.println(".box{background:white;padding:25px;border-radius:15px;max-width:400px;margin:auto;box-shadow:0 3px 12px #aaa;}");
  client.println("h1{color:#d71920;}");
  client.println("button{padding:15px 35px;font-size:20px;border:0;border-radius:8px;color:white;margin:12px;cursor:pointer;}");
  client.println(".on{background:#16a34a;}");
  client.println(".off{background:#dc2626;}");
  client.println("</style>");

  client.println("</head>");
  client.println("<body>");

  client.println("<div class='box'>");

  client.println("<h1>RAJAN ROBOTICS</h1>");
  client.println("<h2>ESP32 Wi-Fi LED Control</h2>");

  client.print("<h3>LED Status: ");
  client.print(ledState ? "ON" : "OFF");
  client.println("</h3>");

  client.println("<a href='/on'><button class='on'>LED ON</button></a>");

  client.println("<a href='/off'><button class='off'>LED OFF</button></a>");

  client.println("<p>Vision to Reality</p>");

  client.println("</div>");
  client.println("</body>");
  client.println("</html>");

  delay(1);

  client.stop();
}
