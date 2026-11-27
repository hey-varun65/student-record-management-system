CC=gcc
CFLAGS=-Wall -Wextra -g

SRC=stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c

TARGET=student

all: $(TARGET)

$(TARGET): $(SRC) student.h
        $(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
        rm -f $(TARGET) *.o
