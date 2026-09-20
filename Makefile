# Makefile -- build script for tree program.
# Author: Luis Colorado <luiscoloradourcola@gmail.com>
# Date: Sun Jun  7 10:27:52 EEST 2020
# Copyright: (C) 2020 Luis Colorado.  All rights reserved.
# License: BSD.

targets          = tree
toclean          = $(targets)
all_srcs         =

OS              != uname -s

prefix          ?= /usr/local
exec_prefix     ?= $(prefix)
bindir          ?= $(prefix)/bin
rootdatadir     ?= $(prefix)
datadir         ?= $(rootdatadir)/share
mandir          ?= $(rootdatadir)/man
man1dir         ?= $(mandir)/man1
own-FreeBSD     ?= -o root
own-GNU/Linux   ?= -o bin
own-Cygwin      ?=
own             ?= $(own-$(OS))
grp-FreeBSD     ?= -g wheel
grp-GNU/Linux   ?= -g bin
grp             ?= $(grp-$(OS))
grp-Cygwin      ?=
xmod            ?= -m 755
fmod            ?= -m 644
dmod            ?= -m 755
manpg           ?= tree.1.gz
toclean         += $(manpg)

RM              ?= rm -f
INSTALL			?= /usr/bin/install

tree_deps        =
tree_objs        = tree.o process.o stinfo.o prmod.o help.o \
                    timeinfo.o pwinfo.o link.o
tree_libs        =
tree_ldfl        =
toclean         += $(tree_objs)
all_srcs        += $(tree_objs:.o=.c)

to_install      += $(bindir)/tree $(man1dir)/$(manpg)

.SUFFIXES: .1 .1.gz

all: $(targets)
clean:
	$(RM) $(toclean)
depend:
	mkdep $(all_srcs)
install: $(to_install)

install: $(targets) $(manpg) $(bindir) $(man1dir)

$(bindir)/tree: $(@:T)
	-$(INSTALL) $(own) $(grp) $(xmod) $(@:T) $@

$(man1dir)/$(manpg): $(@:T)
	-$(INSTALL) $(own) $(grp) $(fmod) $(manpg) $(man1dir)/$(manpg)

deinstall remove uninstall:
	-$(RM) $(to_install)

tree: $(tree_deps) $(tree_objs)
	$(CC) -o $@ $(LDFLAGS) $($@_ldfl) $($@_objs) $($@_libs)

.1.1.gz:
	gzip <$< >$@
