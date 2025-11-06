all: demo
demo: Point.o Segment.o Triangle.o main.o
    g++ $^ -o demo
%.o: src/%.cpp include/%.h
    g++ -Iinclude -c $<
clean:
    rm -f *.o dem