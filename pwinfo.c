/* pwinfo.c -- get username and group name.
 *
 * Date      : Mon Jun  8 12:53:11 EEST 2020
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

#include <stdio.h>
#include <pwd.h>
#include <grp.h>

#include "pwinfo.h"
#include "tree.h"

char *get_user_name(int uid, char *buf, size_t sz)
{
    struct passwd *pw = getpwuid(uid);
    if (pw && !(flags & FLG_NUMERICAL)) {
        snprintf(buf, sz, "%s", pw->pw_name);
    } else {
        snprintf(buf, sz, "%d", uid);
    }
    return buf;
} /* get_user_name */

char *get_group_name(int gid, char *buf, size_t sz)
{
    struct group *gr = getgrgid(gid);
    if (gr && !(flags & FLG_NUMERICAL)) {
        snprintf(buf, sz, "%s", gr->gr_name);
    } else {
        snprintf(buf, sz, "%d", gid);
    }
    return buf;
} /* get_group_name */
