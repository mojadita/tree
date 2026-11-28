/* pwinfo.h -- get username and group name.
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
#ifndef PWINFO_H_934fbb02_df04_4a11_8b04_1bb458ca9b32
#define PWINFO_H_934fbb02_df04_4a11_8b04_1bb458ca9b32


/* writes a string representation of the user name of a user
 * (given the uid) in the buffer pointed by buf of size sz.
 *
 * @param uid is the user id of the user.
 * @param buf pointer to a buffer area where to print the name of
 *            the user.
 * @param sz  size of the buffer.
 * @return    the buffer pointer, to be used directly in
 *            printf().
 */
char *get_user_name(
        int uid, char *buf, size_t sz);

/* writes a string representing the name of the group (given the
 * gid) in the buffer of size sz pointed to by buf.
 *
 * #param gid is the group id of the group.
 * @param buf pointer to a buffer area where to print the result
 *            to.
 * @param sz  size of the buffer pointed to by buf.
 * @return    the buffer pointer, to be able to use it directly
 *            in printf().
 */
char *get_group_name(int gid, char *buf, size_t sz);
#endif /* PWINFO_H_934fbb02_df04_4a11_8b04_1bb458ca9b32 */
