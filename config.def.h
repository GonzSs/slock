/* user and group to drop privileges to */
static const char *user = "nobody";
static const char *group = "nogroup";

static const char *colorname[NUMCOLS] = {
    [BACKGROUND] = "black", /* after initialization */
    [INIT] = "#2d2d2d",     /* after initialization */
    [INPUT] = "#005577",    /* during input */
    [FAILED] = "#CC3333",   /* wrong password */
};

/* treat a cleared input like a wrong password (color) */
static const int failonclear = 1;

/* insert grid pattern with scale 1:1, the size can be changed with logosize */
static const int logosize = 12;
static const int logow =
    20; /* grid width and height for right center alignment */
static const int logoh = 20;

/* Artix Linux logo (20x20 grid: top peak, mid-left swoosh, bottom-right fin) */
static XRectangle rectangles[] = {
    /* x    y    w    h */
    {9, 0, 2, 2},   {8, 2, 4, 2},   {7, 4, 6, 2},  {6, 6, 8, 1},
    {7, 7, 7, 1},   {9, 8, 6, 1},   {5, 9, 1, 1},  {11, 9, 4, 1},
    {4, 10, 4, 1},  {13, 10, 3, 1}, {4, 11, 7, 1}, {15, 11, 1, 1},
    {3, 12, 10, 1}, {3, 13, 12, 1}, {2, 14, 9, 1}, {16, 14, 2, 1},
    {2, 15, 7, 1},  {15, 15, 3, 1}, {1, 16, 6, 1}, {14, 16, 5, 1},
    {1, 17, 4, 1},  {15, 17, 4, 1}, {0, 18, 3, 1}, {16, 18, 4, 1},
    {0, 19, 1, 1},  {18, 19, 2, 1},
};
