int a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z, k1, k2, k3, k4, k5, k6, k7, k8, k9, k0, shift, crtl;
int a = 0; 
int b = 0; 
int c = 0; 
int d = 0; 
int e = 0; 
int f = 0; 
int g = 0; 
int h = 0; 
int i = 0; 
int j = 0; 
int k = 0; 
int l = 0; 
int m = 0; 
int n = 0; 
int o = 0; 
int p = 0; 
int q = 0; 
int r = 0; 
int s = 0; 
int t = 0; 
int u = 0; 
int v = 0; 
int w = 0; 
int x = 0; 
int y = 0; 
int z = 0;
int mouseX = 0;
int mouseY = 0;


struct player {
    char username[26];
    int fovx = 90;
    int fovy = 100;
    double x;
    double y;
    double z;
    float size;
    int health;
    float dx;
    float dy;
    float dz;
    double camAngle;
    float velocity;
    float angle;
    int armor;
};

// Declare your global mouse variables (or use extern if defined in another .c file)
// Exported so JavaScript can call set_mouse(e.offsetX, e.offsetY)
__attribute__((export_name("set_mouse")))
void set_mouse(int x, int y) {
    mouseX = x;
    mouseY = y;
}

// 1. Global array to hold the state of every key (0 = up, 1 = pressed)
int keys[256] = {0};

// 2. JavaScript calls this automatically on keydown (isDown = 1) and keyup (isDown = 0)
__attribute__((export_name("set_key")))
void set_key(int keyCode, int isDown) {
    if (keyCode >= 0 && keyCode < 256) {
        keys[keyCode] = isDown;
    }
}

// (Add `extern int keys[256];` at the top of other .c files that need to read it)
void move_player(void) {
    if (keys[65]) { /* 'a' is held down */ }
    if (keys[66]) { /* 'b' is held down */}
    if (keys[67]) { /* 'c' is held down */ }
    if (keys[68]) { /* 'd' is held down */ }
    if (keys[69]) { /* 'e' is held down */ }
    if (keys[70]) { /* 'f' is held down */ }
    if (keys[71]) { /* 'g' is held down */ }
    if (keys[72]) { /* 'h' is held down */}
    if (keys[73]) { /* 'i' is held down */ }
    if (keys[74]) { /* 'j' is held down */ }
    if (keys[75]) { /* 'k' is held down */ }
    if (keys[76]) { /* 'l' is held down */ }
    if (keys[77]) { /* 'm' is held down */ }
    if (keys[78]) { /* 'n' is held down */ }
    if (keys[79]) { /* 'o' is held down */ }
    if (keys[80]) { /* 'p' is held down */ }
    if (keys[81]) { /* 'q' is held down */ }
    if (keys[82]) { /* 'r' is held down */ }
    if (keys[83]) { /* 's' is held down */ }
    if (keys[84]) { /* 't' is held down */ }
    if (keys[85]) { /* 'u' is held down */ }
    if (keys[86]) { /* 'v' is held down */ }
    if (keys[87]) { /* 'W' is held down */ }
    if (keys[88]) { /* 'x' is held down */ }
    if (keys[89]) { /* 'y' is held down */ }
    if (keys[90]) { /* z */ }
    if (keys[32]) { /* Spacebar is held down */ }
    if (keys[16]) { /* shift is held down */ }
    if (keys[17]) { /* crtl is held down */ }
}




