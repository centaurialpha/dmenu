/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

static int topbar = 1;                      /* -b  option; if 0, dmenu appears at bottom     */
static int fuzzy  = 1;                      /* -F  option; if 0, dmenu doesn't use fuzzy matching */
/* -fn option overrides fonts[0]; default X11 font or font set */
static const char *fonts[] = {
	"Iosevka Term:weight=semibold:width=125:pixelsize=18:antialias=true:autohint=true",
	"Symbols Nerd Font Mono:pixelsize=18:antialias=true:autohint=true",
};
static const char *prompt      = NULL;      /* -p  option; prompt to the left of input field */
static const char *colors[SchemeLast][2] = {
	/*     fg         bg       */
	[SchemeNorm] = { "#c6c6c6", "#080808" },
	[SchemeSel] = { "#f2f2f2", "#33468e" },
	[SchemeSelHighlight] = { "#ebcd5e", "#33468e" },
	[SchemeNormHighlight] = { "#ebcd5e", "#080808" },
	[SchemeOut] = { "#080808", "#41beb2" },
};
/* -l option; if nonzero, dmenu uses vertical list with given number of lines */
static unsigned int lines      = 0;
/* -h option; minimum height of a menu line */
static unsigned int lineheight = 30;
static unsigned int min_lineheight = 8;

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?\"&[]"
 */
static const char worddelimiters[] = " ";

/* Size of the window border */
static unsigned int border_width = 2;

/* X resources to load at startup */
static const XResPref resources[] = {
	/* name                  type     address */
	{ "dmenu.font",          STRING,  &fonts[0] },
	{ "dmenu.prompt",        STRING,  &prompt },
	{ "dmenu.foreground",    STRING,  &colors[SchemeNorm][ColFg] },
	{ "dmenu.background",    STRING,  &colors[SchemeNorm][ColBg] },
	{ "dmenu.foregroundSel", STRING,  &colors[SchemeSel][ColFg] },
	{ "dmenu.backgroundSel", STRING,  &colors[SchemeSel][ColBg] },
	{ "dmenu.foregroundOut", STRING,  &colors[SchemeOut][ColFg] },
	{ "dmenu.backgroundOut", STRING,  &colors[SchemeOut][ColBg] },
	{ "dmenu.topbar",        INTEGER, &topbar },
	{ "dmenu.lines",         INTEGER, &lines },
	{ "dmenu.borderWidth",   INTEGER, &border_width },
	{ "dmenu.foregroundNormHl", STRING, &colors[SchemeNormHighlight][ColFg] },
	{ "dmenu.backgroundNormHl", STRING, &colors[SchemeNormHighlight][ColBg] },
	{ "dmenu.foregroundSelHl",  STRING, &colors[SchemeSelHighlight][ColFg] },
	{ "dmenu.backgroundSelHl",  STRING, &colors[SchemeSelHighlight][ColBg] },
	{ "dmenu.fuzzy",         INTEGER, &fuzzy },
	{ "dmenu.lineheight",    INTEGER, &lineheight },
};
