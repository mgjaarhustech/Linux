# Tools & Flags
CXX       := g++
AR        := ar
CXXFLAGS  := -std=c++20 -Wall -Wextra -O2 -Iinclude
DBGFLAGS  := -Og -g
RELFLAGS  := -O2 -DNDEBUG
DEPFLAGS  := -MMD -MP

# Outputs
BUILD     := build
BIN       := $(BUILD)/app
TESTBIN   := $(BUILD)/tests
LIB       := $(BUILD)/libutil.a

# Objects
OBJS_APP  := $(BUILD)/main.o
OBJS_LIB  := $(BUILD)/util.o
OBJS_TEST := $(BUILD)/tests.o

# PHONY
.PHONY: all debug release run test clean
all: debug

debug: CXXFLAGS += $(DBGFLAGS)
debug: $(BIN) $(TESTBIN)

release: CXXFLAGS += $(RELFLAGS)
release: $(BIN)

run: $(BIN)
	./$(BIN)

test: $(TESTBIN)
	./$(TESTBIN)

clean:
	rm -rf $(BUILD)

# link & archive
$(BIN): $(OBJS_APP) $(LIB)
	$(CXX) $(CXXFLAGS) $^ -o $@

# link tests
$(TESTBIN): $(OBJS_TEST) $(LIB)
	@mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) $^ -o $@

$(LIB): $(OBJS_LIB)
	@mkdir -p $(@D)
	$(AR) rcs $@ $^

# compile rules
$(BUILD)/%.o: src/%.cpp
	@mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

$(BUILD)/tests.o: tests/test.cpp
	@mkdir -p $(@D)make 
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

# auto-deps
-include $(OBJS_APP:.o=.d) $(OBJS_LIB:.o=.d) $(OBJS_TEST:.o=.d)
