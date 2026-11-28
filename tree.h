/* tree.h -- global definitions for all modules.
 *
 * Date      : Sun Jun  7 14:08:45 EEST 2020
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
#ifndef TREE_H_df714b7e_930d_452d_8ec1_80f224daec6a
#define TREE_H_df714b7e_930d_452d_8ec1_80f224daec6a

#define F(_fmt) __FILE__":%d:%s:"_fmt,__LINE__,__func__

#define WARN(_fmt, ...) fprintf(stderr,           \
                F("WARN: "_fmt ": E-%03d, %s\n"),   \
                ##__VA_ARGS__,                    \
                errno, strerror(errno))

#define ERR(_code, _fmt, ...)                     \
    do {                                          \
        fprintf(stderr,                           \
                F("ERROR %d: "_fmt": %s\n"),      \
                errno, ##__VA_ARGS__,             \
                strerror(errno));                 \
        exit(_code);                              \
    } while(0)

#define FLG_SHOW_ATIME      (1 <<  0)
#define FLG_SHOW_CTIME      (1 <<  1)
#define FLG_SHOW_GROUP      (1 <<  2)
#define FLG_SHOW_INODE      (1 <<  3)
#define FLG_SHOW_LINKS      (1 <<  4)
#define FLG_SHOW_MTIME      (1 <<  5)
#define FLG_SHOW_OWNER      (1 <<  6)
#define FLG_SHOW_PERMS      (1 <<  7)
#define FLG_SHOW_SIZE       (1 <<  8)
#define FLG_SHOW_LINK       (1 <<  9)
#define FLG_NOSHOW_HIDDEN   (1 << 10)

#define FLG_NUMERICAL       (1 << 11)
#define FLG_REVERSE         (1 << 12)
#define FLG_SORT            (1 << 13)
#define FLG_SHOW_DIR        (1 << 14)
#define FLG_SHOW_HDR        (1 << 15)

#define FLAG_SHOW_STAT_INFO (FLG_SHOW_ATIME | FLG_SHOW_CTIME \
                           | FLG_SHOW_GROUP | FLG_SHOW_INODE \
                           | FLG_SHOW_LINKS | FLG_SHOW_MTIME \
                           | FLG_SHOW_OWNER | FLG_SHOW_PERMS \
                           | FLG_SHOW_SIZE )

extern int flags; /* config flags */

#endif /* TREE_H_df714b7e_930d_452d_8ec1_80f224daec6a */
