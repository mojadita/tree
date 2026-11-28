/* help.h -- definitions for the module help.o
 *
 * Date      : Sun Jun  7 14:10:29 EEST 2020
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
#ifndef HELP_H_31a2c239_515c_44f6_9053_fe182847db5c
#define HELP_H_31a2c239_515c_44f6_9053_fe182847db5c

/**
 * Shows help page on stdout and exits with exit code.
 *
 * @param code if not zero, it calls exit(3) with code as exit
 *             status to the parent process.  If zero, just shows
 *             the page, but returns to calling code.
 * @param progname is the name of the program.  The routine
 *                 inserts the program name in the first message,
 *                 so in case you rename the program or make
 *                 several links to it, it shows the right name.
 */
void do_help(int code, char *progname);

#endif /* HELP_H_31a2c239_515c_44f6_9053_fe182847db5c */
