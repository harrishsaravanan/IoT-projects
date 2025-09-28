  #include <ESP8266WiFi.h>
  #include <FirebaseArduino.h>
  #define WIFI_SSID "Galaxy"
  #define WIFI_PASSWORD "rhql7353"
  #define LINK "mainproject2-3f8b1-default-rtdb.firebaseio.com" 
  #define AUTH "AIzaSyA5hSkNi6h09CITcrKZokjT9D4z-rbea6s"
void setup()
{
  Serial.begin(9600);
  WiFi.begin(WIFI_SSID,WIFI_PASSWORD);
  Serial.print("Connecting");
  while(WiFi.status()!= WL_CONNECTED)
  {
    Serial.print(".");
    delay(500);
  }
  Serial.println();
  Serial.print("Connected:");
  Serial.print(WIFI_SSID);
  Firebase.begin(LINK,AUTH);
  pinMode(D0,INPUT);
  pinMode(D1,INPUT);
  pinMode(D2,INPUT);
  pinMode(D6,INPUT);
}

void loop()
{
  if (digitalRead(D0))
  {
    Firebase.setInt("DIRECTION",1);
    Serial.print("UP");
  }
  else if (digitalRead(D1))
  {
    Firebase.setInt("DIRECTION",2);
    Serial.print("LE");
  }
  else if (digitalRead(D2))
  {
    Firebase.setInt("DIRECTION",3);
    Serial.print("RT");
  }
  else if (digitalRead(D6))
  {
    Firebase.setInt("DIRECTION",4);
    Serial.print("DO");
  }
  else
  {
    Firebase.setInt("DIRECTION",0);
    // Serial.print("NT");
  }
  delay(500);
}
