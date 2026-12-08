compile:
	gcc main.c env/env.c parser/parser.c tokenizer/tokenizer.c evaluator/evaluator.c -o munji
debug:
	gcc -g -O0 -fsanitize=address,undefined main.c env/env.c parser/parser.c tokenizer/tokenizer.c evaluator/evaluator.c -o munji
run_debug:
	./munji ./test_files/main.munji debug
run:
	./munji main.munji
clean:
	rm "\\"
