# Unicon Programming, by Brian Tiffin, built with uscribe.
#
# The sample runs in the chapters compile and run programs next to their
# sources, so the build works on a copy of the sources in $(BUILD)/src.
# C examples that use loadfunc need Unicon's icall.h; set UNICON_SRC to
# a Unicon source tree to put uni/icall on the C include path.

SHELL = /bin/sh
USCRIBE ?= uscribe
BUILD ?= build
OUTDIR = $(BUILD)/html
SRCCOPY = $(BUILD)/src
NAME = UniconProgramming

ifdef UNICON_SRC
export C_INCLUDE_PATH := $(abspath $(UNICON_SRC))/uni/icall$(if $(C_INCLUDE_PATH),:$(C_INCLUDE_PATH))
endif

.PHONY: all html pdf src clean

all: html pdf

src:
	rm -rf $(SRCCOPY)
	mkdir -p $(SRCCOPY)
	tar --exclude=./$(BUILD) --exclude=./.git --exclude=./.github \
	    -cf - . | tar -C $(SRCCOPY) -xf -

html: src
	cd $(SRCCOPY) && $(USCRIBE) --targetDir=$(abspath $(OUTDIR))

pdf: src
	cd $(SRCCOPY) && $(USCRIBE) --format=pdf --targetDir=$(abspath $(BUILD)/pdf)
	mkdir -p $(OUTDIR)
	cp $(BUILD)/pdf/$(NAME).pdf $(OUTDIR)/

clean:
	rm -rf $(BUILD)
