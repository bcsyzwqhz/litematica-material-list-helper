CC=g++
FLAG=-std=c++23 -O2 -finput-charset=UTF-8 -fexec-charset=UTF-8
TARGET="MaterialListHelper"
FILES=main.cpp
$(TARGET): $(FILES)
	$(CC) $(FILES) $(INCLUDE) $(FLAG) -o $(TARGET)
clean:
	$(RM) $(TARGET)