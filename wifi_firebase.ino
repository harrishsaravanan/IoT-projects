  #include <ESP8266WiFi.h>
  #include <FirebaseArduino.h>
  #define WIFI_SSID "Galaxy"
  #define WIFI_PASSWORD "rhql7353"
  #define LINK "pec-iot-intern-default-rtdb.firebaseio.com" 
  #define AUTH "AIzaSyCd1LsbtKzLrxwKEOPjmSDmFFkf_xJRCBw"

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
  
}
void loop()
{
  Firebase.setInt("number",75);
  Serial.print("number:");
  Serial.println(Firebase.getInt("number"));
  delay(1000);
}