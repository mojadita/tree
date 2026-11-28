/* stinfo.c -- routine to print the stat info for a file.
 *
 * Date      : Sun Jun  7 13:24:53 EEST 2020
 * Author    : Luis Colorado <luiscoloradourcola@gmail.com>
 * Copyright : (C) 2020 Luis Colorado.  All rights reserved.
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

#include <stdio.h>
#include <string.h>
#include <sys/types.h>
#include <time.h>

#include "stinfo.h"
#include "prmod.h"
#include "timeinfo.h"
#include "pwinfo.h"
#include "tree.h"

void print_stat_head(int flags)
{
    if (    (flags & FLG_SHOW_HDR) &&
            (flags & FLAG_SHOW_STAT_INFO))
    {
        const char *sep = "";
        const char *const sep2 = ", ";
        char buff[80];
        putchar('[');
        if (flags & FLG_SHOW_INODE) {
            printf("%s%9s", sep, "inode");
            sep = sep2;
        }
        if (flags & FLG_SHOW_PERMS) {
            printf("%s%10s", sep, "perms");
            sep = sep2;
        }
        if (flags & FLG_SHOW_LINKS) {
            printf("%s%4s", sep, "lnks");
            sep = sep2;
        }
        if (flags & FLG_SHOW_OWNER) {
            printf("%s%6s", sep, "owner");
            sep = sep2;
        }
        if (flags & FLG_SHOW_GROUP) {
            printf("%s%6s", sep, "grp");
            sep = sep2;
        }
        if (flags & FLG_SHOW_SIZE) {
            printf("%s%10s", sep, "size");
            sep = sep2;
        }
        if (flags & FLG_SHOW_ATIME) {
            printf("%s%12s", sep, "atime");
            sep = sep2;
        }
        if (flags & FLG_SHOW_MTIME) {
            printf("%s%12s", sep, "mtime");
            sep = sep2;
        }
        if (flags & FLG_SHOW_CTIME) {
            printf("%s%12s", sep, "ctime");
            sep = sep2;
        }
        fputs("]\n", stdout);
    }
} /* print_stat_head */

void print_stat_info(int flags, struct stat *st)
{
    if (flags & FLAG_SHOW_STAT_INFO) {
        const char *sep = "";
        const char *const sep2 = ", ";
        char buff[80];

        putchar('[');
        if (flags & FLG_SHOW_INODE) {
            printf("%s%9lu", sep,
                (unsigned long) st->st_ino);
            sep = sep2;
        }
        if (flags & FLG_SHOW_PERMS) {
            printf("%s%s", sep,
                prmod(st->st_mode, buff, sizeof buff));
            sep = sep2;
        }
        if (flags & FLG_SHOW_LINKS) {
            printf("%s%4lu", sep,
                (unsigned long) st->st_nlink);
            sep = sep2;
        }
        if (flags & FLG_SHOW_OWNER) {
            printf("%s%6s", sep,
                get_user_name(st->st_uid,
                        buff, sizeof buff));
            sep = sep2;
        }
        if (flags & FLG_SHOW_GROUP) {
            printf("%s%6s", sep,
                get_group_name(st->st_gid,
                        buff, sizeof buff));
            sep = sep2;
        }
        if (flags & FLG_SHOW_SIZE) {
            printf("%s%10llu", sep,
                (unsigned long long)st->st_size);
            sep = sep2;
        }
        if (flags & FLG_SHOW_ATIME) {
            printf("%s%12s", sep,
                timeinfo(st->st_atime, time(NULL),
                        buff, sizeof buff));
            sep = sep2;
        }
        if (flags & FLG_SHOW_MTIME) {
            printf("%s%12s", sep,
                timeinfo(st->st_mtime, time(NULL),
                        buff, sizeof buff));
            sep = sep2;
        }
        if (flags & FLG_SHOW_CTIME) {
            printf("%s%12s", sep,
                timeinfo(st->st_ctime, time(NULL),
                        buff, sizeof buff));
            sep = sep2;
        }
        fputs("]", stdout);
    }
} /* print_stat_info */
