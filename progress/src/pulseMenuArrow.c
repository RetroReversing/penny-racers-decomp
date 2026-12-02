s8 getEaseOscillation(f32, f32, u8);
extern u8 menuArrowStarted;
extern s8 menuArrowAlpha;

/* Eases the menu arrow's alpha in an oscillating fade, and starts the arrow's animation on first use. */ void pulseMenuArrow(void) {
    menuArrowAlpha = getEaseOscillation(100.0f, 1.0f, menuArrowStarted);
    if (menuArrowStarted == 0) {
        menuArrowStarted = 1;
    }
}
