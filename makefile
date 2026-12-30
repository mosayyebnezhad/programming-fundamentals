run:
	trap 'rm -f ./main; exit 130' INT TERM; gcc main.c -o main && ./main; status=$$?; rm -f ./main; exit $$status


build:
	gcc main.c -o app

