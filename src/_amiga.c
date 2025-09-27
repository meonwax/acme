// ACME - a crossassembler for producing 6502/65c02/65816/65ce02 code.
// Copyright (C) 1998-2016 Marco Baye
// Have a look at "acme.c" for further info
//
// Platform specific stuff (in this case, for AmigaOS, MorphOS and AROS)
#ifndef platform_C
#define platform_C

#include "version.h"

#ifdef __GNUC__
static char version[] __attribute__((used)) =
    "\0$VER: ACME "
    RELEASE " ("
    CHANGE_YEAR "-"
    CHANGE_MONTH "-"
    CHANGE_DAY ")"
    ;
#endif

#endif
