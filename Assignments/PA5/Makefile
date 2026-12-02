CXX = g++
CXXFLAGS = -std=c++17 -O2 -Wall -Wextra -pedantic -pthread

SRCS = main.cpp ECProduct.cpp ECProductFactory.cpp ECCustomer.cpp \
       ECCustomerFactory.cpp ECInventoryManager.cpp ECShoppingCart.cpp \
       ECPayment.cpp ECOrder.cpp

TARGET = pa5_demo

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET)

clean:
	rm -f $(TARGET) *.o

.PHONY: all clean
