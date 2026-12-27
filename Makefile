# Makefile for pediatric-icu-drug-calculator project

CC = gcc
CFLAGS = -Wall -Werror -g
SRCDIR = src
INCDIR = include
TESTDIR = tests
OBJDIR = obj
BUILDDIR = build
PROGNAME = pediatic_drug_calculator

OBJS = $(patsubst $(SRCDIR)/%.c,$(OBJDIR)/%.o,$(wildcard $(SRCDIR)/*.c))
TEST_OBJS = $(patsubst $(TESTDIR)/%.c,$(OBJDIR)/%.o,$(wildcard $(TESTDIR)/*.c))
EXECUTABLES = $(PROGNAME)

all: $(EXECUTABLES)

$(EXECUTABLES): $(OBJS) $(TEST_OBJS)
	@echo "Linking..."
	$(CC) -o $@ $(OBJS) $(TEST_OBJS) -lm

clean:
	@rm -f $(OBJDIR)/*.o $(BUILDDIR)/*
	@echo "Cleaned up build artifacts."
