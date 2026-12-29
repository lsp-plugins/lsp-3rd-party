 /*
   Copyright 2016 Robin Gareus <robin@gareus.org>

   Permission to use, copy, modify, and/or distribute this software for any
   purpose with or without fee is hereby granted, provided that the above
   copyright notice and this permission notice appear in all copies.

   THIS SOFTWARE IS PROVIDED "AS IS" AND THE AUTHOR DISCLAIMS ALL WARRANTIES
   WITH REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED WARRANTIES OF
   MERCHANTABILITY AND FITNESS. IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR
   ANY SPECIAL, DIRECT, INDIRECT, OR CONSEQUENTIAL DAMAGES OR ANY DAMAGES
   WHATSOEVER RESULTING FROM LOSS OF USE, DATA OR PROFITS, WHETHER IN AN
   ACTION OF CONTRACT, NEGLIGENCE OR OTHER TORTIOUS ACTION, ARISING OUT OF
   OR IN CONNECTION WITH THE USE OR PERFORMANCE OF THIS SOFTWARE.
 */

#ifndef LSP_3RD_PARTY_ARDOUR_MIDINAM_H_
#define LSP_3RD_PARTY_ARDOUR_MIDINAM_H_

#include <lv2/core/lv2.h>

// The definitions originally taken from Ardour (libs/ardour/ardour/lv2_extensions.h)
#define LV2_MIDNAM_URI                  "http://ardour.org/lv2/midnam"
#define LV2_MIDNAM_PREFIX               LV2_MIDNAM_URI "#"

#define LV2_MIDNAM__interface           LV2_MIDNAM_PREFIX "interface"       /* plugin extension data */
#define LV2_MIDNAM__update              LV2_MIDNAM_PREFIX "update"          /* host feature          */

#ifdef __cplusplus
extern "C" {
#endif /* __cplusplus */

typedef void *LV2_Midnam_Handle;

/**
 * Host feature, LV2_MIDNAM__update
 */
typedef struct LV2_Midnam
{
    /** Opaque host data */
    LV2_Midnam_Handle   handle;

    /** Request from run() that the host should re-read the MIDNAM document */
    void              (*update)(LV2_Midnam_Handle handle);
} LV2_Midnam;

/**
 * Plugin extension data, LV2_MIDNAM__interface
 */
typedef struct LV2_Midnam_Interface
{
    /** Get the null-terminated MIDNAM XML document or NULL. The model name should be unique for each plugin instance */
    char             *(*midnam)(LV2_Handle instance);

    /** Get the null-terminated unique model name used in the MIDNAM document or NULL */
    char             *(*model)(LV2_Handle instance);

    /** Free the string returned by midnam() or model(), the host may also pass NULL */
    void              (*free)(char *str);
} LV2_Midnam_Interface;

#ifdef __cplusplus
} /* extern "C" */
#endif /* __cplusplus */

#endif /* LSP_3RD_PARTY_ARDOUR_MIDINAM_H_ */
