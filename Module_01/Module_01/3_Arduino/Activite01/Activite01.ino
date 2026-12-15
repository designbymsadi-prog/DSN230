#include <Adafruit_CircuitPlayground.h>

void setup() {
  CircuitPlayground.begin();
}

void loop() {
  // 1. Si le bouton A est pressé -> Clignotement alternatif Bleu / Rouge
  if (CircuitPlayground.leftButton()) {
    
    // Étape A : La moitié droite en BLEU, la moitié gauche en ROUGE
    for (int i = 0; i < 5; i++) {
      CircuitPlayground.setPixelColor(i, 0, 0, 255);   // Bleu (pixels 0 à 4)
    }
    for (int i = 5; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 255, 0, 0);   // Rouge (pixels 5 à 9)
    }
    delay(200); // Durée du premier flash

    // Étape B : On inverse les couleurs
    for (int i = 0; i < 5; i++) {
      CircuitPlayground.setPixelColor(i, 255, 0, 0);   // Rouge (pixels 0 à 4)
    }
    for (int i = 5; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 0, 0, 255);   // Bleu (pixels 5 à 9)
    }
    delay(200); // Durée du deuxième flash
  }
  
  // 2. Si le bouton B est pressé -> Tout clignote en BLEU puis tout en ROUGE
  else if (CircuitPlayground.rightButton()) {
    
    // Tout en Bleu
    for (int i = 0; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 0, 0, 255);
    }
    delay(250);

    // Tout en Rouge
    for (int i = 0; i < 10; i++) {
      CircuitPlayground.setPixelColor(i, 255, 0, 0);
    }
    delay(250);
  }
  
  // 3. Aucun bouton pressé -> On éteint tout
  else {
    CircuitPlayground.clearPixels();
  }
}
