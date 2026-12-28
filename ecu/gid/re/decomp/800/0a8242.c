// FUN_ram_000a8242 @ ram:000a8242  (38 bytes)

void FUN_ram_000a8242(void)

{
  FUN_ram_000abd58(&DAT_ram_03ffa064,0,0xe9);
  DAT_ram_03ffa060 = 0;
  return;
}


/* ---- disassembly ----
ram:000a8242  add -0x4,sp
ram:000a8244  st.w lp,0x0[sp]
ram:000a8248  mov 0x3ffa064,r6
ram:000a824e  mov 0x0,r7
ram:000a8250  movea 0xe9,r0,r8
ram:000a8254  jarl 0x000abd58,lp
ram:000a8258  movhi 0x400,r0,r1
ram:000a825c  st.w r0,-0x5fa0[r1]
ram:000a8260  ld.w 0x0[sp],lp
ram:000a8264  add 0x4,sp
ram:000a8266  jmp [lp]
*/
