/* process.h -- process definitions.
 *
 * Date      : Sun Jun  7 13:44:52 EEST 2020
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
#ifndef PROCESS_H_628fae27_56fc_428e_ab10_08e13a14b666
#define PROCESS_H_628fae27_56fc_428e_ab10_08e13a14b666

/**** CHAR SEQUENCES TO DRAW THE TREE ********************/

extern char *cs_neck[];
extern char *cs_neck_right[];
extern char *cs_right[];
extern char *cs_shoulder[];
extern char *cs_empty[];
extern int cs;

/*********************************************************/

/**
 * process is a recursive routine to process each node of the
 * filesystem tree.  It uses an internal buffer to print the node
 * dependencies and calls itself to process children of this
 * node.
 *
 * @param fd Is a file descriptor for a directory in order to
 *           call the f* versions (fstat, fdopendir, etc.) of the
 *           system calls to accelerate the tree navigation.
 * @param name is the name of the node we are dealing with.
 * @param pfx1 is the prefix to append to the tree link graph to
 *             print in front of this node.
 * @param pfx2 is the prefix to append to the buffer to print in
 *             front of all this child's children.
 * @param stbuf is the stat(2) of the path we are searching. We
 *              receive it from the parent.
 */
void
process(char *name, char *pfx1, char *pfx2);

#endif /* PROCESS_H_628fae27_56fc_428e_ab10_08e13a14b666 */
