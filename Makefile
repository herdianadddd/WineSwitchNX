TARGET := wine-switch
BUILD := build
SOURCES := source
ROMFS := romfs

CFLAGS := -O2 -Wall

include $(DEVKITPRO)/libnx/switch_rules
