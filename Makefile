CXX = g++
CXXFLAGS = -std=c++11 -Wall

OBJS = main.o login.o

main :  ${OBJS}
		${CXX} ${CXXFLAGS} -o $@ ${OBJS}

main.o : login.hpp
login.o : login.hpp

clean : 
		rm ${OBJS} main