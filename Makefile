ifeq ($(origin CXX),default)
CXX := $(firstword $(wildcard /opt/homebrew/bin/g++-[0-9]* /usr/local/bin/g++-[0-9]*) g++)
endif
CXXFLAGS ?= -std=c++17 -O2 -Wall

DAYS := $(basename $(wildcard [0-9]*.cpp))
DAY ?= $(DAYS)
INPUT ?= $(firstword $(wildcard $*.txt day$*.txt) $*.txt)

.PHONY: all test clean
all: $(addsuffix .out,$(DAY))
test: $(addprefix test-,$(DAY))

$(addsuffix .out,$(DAYS)): %.out: %.cpp
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) $< $(LDFLAGS) $(LDLIBS) -o $@

test-%: %.out
	@echo "Day $*"
	@./$< < "$(INPUT)"

clean:
	$(RM) $(addsuffix .out,$(DAYS))
