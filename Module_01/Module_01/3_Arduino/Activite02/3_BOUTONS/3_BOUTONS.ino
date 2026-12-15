#include <Adafruit_CircuitPlayground.h>

void setup() {
  CircuitPlayground.begin();
}

void loop() {
  // 0. Si on touche la pastille #3 -> Tout en MAUVE
  if (CircuitPlayground.readCap(3) > 200) {
    for (int i = 0; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 150, 0, 255);   // Mauve
    }
  }
  // 1. Si le bouton A est pressé -> Clignotement alternatif Bleu / Rouge
  else if (CircuitPlayground.leftButton()) {
    for (int i = 0; i < 5; i++) {
      CircuitPlayground.setPixelColor(i, 0, 0, 255);     // Bleu (pixels 0 à 4)
    }
    for (int i = 5; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 255, 0, 0);     // Rouge (pixels 5 à 9)
    }
    delay(200);

    for (int i = 0; i < 5; i++) {
      CircuitPlayground.setPixelColor(i, 255, 0, 0);     // Rouge
    }
    for (int i = 5; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 0, 0, 255);     // Bleu
    }
    delay(200);
  }
  // 2. Si le bouton B est pressé -> Tout en BLEU puis tout en ROUGE
  else if (CircuitPlayground.rightButton()) {
    for (int i = 0; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 0, 0, 255);
    }
    delay(250);

    for (int i = 0; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 255, 0, 0);
    }
    delay(250);
  }
  // 3. Rien n'est pressé -> On éteint tout
  else {
    CircuitPlayground.clearPixels();
  }
}void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}
