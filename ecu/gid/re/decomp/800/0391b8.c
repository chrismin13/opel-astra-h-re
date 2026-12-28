// FUN_ram_000391b8 @ ram:000391b8  (36 bytes)

int FUN_ram_000391b8(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b52a6(0x68);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000391b8  add -0x4,sp
ram:000391ba  st.w lp,0x0[sp]
ram:000391be  cmp r0,r6
ram:000391c0  bne 0x000391d0
ram:000391c2  movea 0x68,r0,r6
ram:000391c6  jarl 0x000b52a6,lp
ram:000391ca  mov r10,r11
ram:000391cc  mov r11,r6
ram:000391ce  cmp r0,r6
ram:000391d0  LAB_ram_000391d0: mov r6,r11
ram:000391d2  mov r11,r10
ram:000391d4  ld.w 0x0[sp],lp
ram:000391d8  add 0x4,sp
ram:000391da  jmp [lp]
*/
