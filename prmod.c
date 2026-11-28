/* prmod.c -- routine to print the mode of a file 'a la' ls(1).
 *
 * Date      : Sun Jun  7 11:52:10 EEST 2020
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

#include <stddef.h>
#include <sys/stat.h>

#include "prmod.h"

char *
prmod(
        int          mod,
        char        *buff,
        size_t       bufsz)
{
    char *saved = buff;

#define PR(_ch) do {            \
        if (bufsz > 1) {        \
            *buff++ = (_ch);    \
            bufsz--;            \
        }                       \
    } while(0)

    switch (mod & S_IFMT) {
#define CASE(_c, _ch) case _c: PR(_ch); break;
    CASE( S_IFIFO,  'p');
    CASE( S_IFCHR,  'c');
    CASE( S_IFDIR,  'd');
    CASE( S_IFBLK,  'b');
    CASE( S_IFREG,  '-');
    CASE( S_IFLNK,  'l');
    CASE( S_IFSOCK, 's');
#ifdef S_IFWHT
    CASE( S_IFWHT,  'w');
#endif
#undef CASE
    }

    /* user, read write & exec/suid */
    PR(mod & S_IRUSR ? 'r' : '-');
    PR(mod & S_IWUSR ? 'w' : '-');
    switch(mod & (S_ISUID | S_IXUSR)) {
    case 0: PR('-'); break;
    case S_IXUSR: PR('x'); break;
    case S_ISUID: PR('S'); break;
    case S_IXUSR | S_ISUID:
                  PR('s'); break;
    }

    /* group, read write & exec/guid */
    PR(mod & S_IRGRP ? 'r' : '-');
    PR(mod & S_IWGRP ? 'w' : '-');
    switch(mod & (S_ISGID | S_IXGRP)) {
    case 0: PR('-'); break;
    case S_IXGRP: PR('x'); break;
    case S_ISGID: PR('S'); break;
    case S_IXGRP | S_ISGID:
                  PR('s'); break;
    }

    /* others, read write & exec/sticky bit */
    PR(mod & S_IROTH ? 'r' : '-');
    PR(mod & S_IWOTH ? 'w' : '-');
    switch(mod & (S_ISVTX | S_IXOTH)) {
    case 0: PR('-'); break;
    case S_IXOTH: PR('x'); break;
    case S_ISVTX: PR('T'); break;
    case S_IXOTH | S_ISVTX:
                  PR('t'); break;
    }
    *buff = '\0';
    return saved;
} /* prmod */
