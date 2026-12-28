// FUN_ram_00051296 @ ram:00051296  (42 bytes)

void FUN_ram_00051296(int param_1)

{
  FUN_ram_0005aae0(param_1 + 0x15c14);
  FUN_ram_00051122(param_1);
  return;
}


/* ---- disassembly ----
ram:00051296  add -0x8,sp
ram:00051298  st.w lp,0x4[sp]
ram:0005129c  st.w r29,0x0[sp]
ram:000512a0  mov r6,r29
ram:000512a2  movhi 0x1,r29,r6
ram:000512a6  movea 0x5c14,r6,r6
ram:000512aa  jarl 0x0005aae0,lp
ram:000512ae  mov r29,r6
ram:000512b0  jarl 0x00051122,lp
ram:000512b4  ld.w 0x0[sp],r29
ram:000512b8  ld.w 0x4[sp],lp
ram:000512bc  add 0x8,sp
ram:000512be  jmp [lp]
*/
