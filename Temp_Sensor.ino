  #include <ESP8266WiFi.h>
  #include <FirebaseArduino.h>
  #define WIFI_SSID "Galaxy"
  #define WIFI_PASSWORD "rhql7353"
  #define LINK "pec-iot-intern-default-rtdb.firebaseio.com" 
  #define AUTH "AIzaSyCd1LsbtKzLrxwKEOPjmSDmFFkf_xJRCBw"
void setup() {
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

  pinMode(A0,INPUT);
 
}
void loop() {
  int temp = analogRead(A0);
  Serial.println(temp);
  if ((temp*0.33)>32)
  {
    Firebase.setInt("a",1);
    Serial.print("alert");
    
  }
  else{
    Firebase.setInt("a",0);
  }
  delay(1000);


}
