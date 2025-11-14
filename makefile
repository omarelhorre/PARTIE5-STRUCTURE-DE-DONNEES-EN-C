flagging = -o
p5 : p5.c
	gcc $(flagging) p5 p5.c
wri : writing.c
	gcc $(flagging) wri writing.c