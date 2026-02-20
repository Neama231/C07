#!/bin/bash

# -----------config ---------
STUDENT_FILES="ft_convert_base.c"
TEST_MAIN="test_main.c"
EXEC="prog"
OUTPUT="my_output.txt"
EXPECTED="expected.txt"
# ---------------------------

# 1 compile 
cc -Wall -Wextra -Werror $STUDENT_FILES $TEST_MAIN -o $EXEC
if [ $? -ne 0 ]; then
	echo -e "\u274C compilation error"
	exit 1
fi

# 2 run program

./$EXEC > $OUTPUT
if [ $? -ne 0 ]; then
	echo -e "\u274C runtime error"
	rm -f $EXEC
	exit 1
fi

# 3 compare output
diff $OUTPUT $EXPECTED > /dev/null
if [ $? -eq 0 ]; then
	echo -e "\u2705 SUCCESS"
else
	echo -e "\u274C wrong output"
fi

# 4 cleanup
rm -f $EXEC $OUTPUT
