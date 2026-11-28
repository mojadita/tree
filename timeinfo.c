/* timeinfo.c -- print time info to buffer.
 *
 * Date      : Sun Jun  7 17:23:10 EEST 2020
 * Author    : Luis Colorado <luiscoloradourcola@gmail.com>
 * Copyright : (C) 2020 Luis Colorado.   All rights reserved.
 * License   : BSD v3
 *
 * Redistribution and use in source and binary forms, with or
 * without modification, are permitted provided that the following
 * conditions are met:
 *
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above
 *    copyright notice, this list of conditions and the following
 *    disclaimer in the documentation and/or other materials
 *    provided with the distribution.
 * 3. The names of the authors may not be used to endorse or promote
 *    products derived from this software without specific prior
 *    written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE AUTHOR AND CONTRIBUTORS ``AS
 * IS'' AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
 * LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
 * FOR A PARTICULAR PURPOSE ARE DISCLAIMED.  IN NO EVENT SHALL THE
 * AUTHOR OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT,
 * INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
 * (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS
 * OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 * INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
 * NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF
 * THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#include <time.h>

#include "timeinfo.h"

static struct tab_times {
    time_t age;
    char *fmt;
} tab[] = {
    {.age = 86400UL,      .fmt = "%X"          },
    {.age = 7*86400UL,    .fmt = "%a-%H:%M"    },
    {.age = 30*86400UL,   .fmt = "%b/%d-%H:%M" },
    {.age = 365*86400UL,  .fmt = "%Y/%b/%d"    },
    {.age = 3653*86400UL, .fmt = "%Y/%b"       },
    {.age = 0UL,          .fmt = NULL          },
};

char *timeinfo(time_t t, time_t now, char *buf, size_t sz)
{
    struct tm *ts = localtime(&t);
    struct tab_times *p;
    time_t age = now - t;
    for (p = tab; p->fmt; p++) {
        if (age < p->age) break;
    }
    strftime(buf, sz, p->fmt ? p->fmt : "%Y", ts);
    return buf;
}
