// FUN_ram_000484b0 @ ram:000484b0  (42 bytes)

int FUN_ram_000484b0(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x60), param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000484b0  add -0x4,sp
ram:000484b2  st.w lp,0x0[sp]
ram:000484b6  cmp r0,r6
ram:000484b8  bne 0x000484ca
ram:000484ba  movea 0x60,r0,r6
ram:000484be  jarl 0x000b6166,lp
ram:000484c2  mov r10,r11
ram:000484c4  mov r11,r6
ram:000484c6  cmp r0,r6
ram:000484c8  be 0x000484ce
ram:000484ca  LAB_ram_000484ca: st.b r0,0x50[r6]
ram:000484ce  LAB_ram_000484ce: mov r6,r11
ram:000484d0  mov r11,r10
ram:000484d2  ld.w 0x0[sp],lp
ram:000484d6  add 0x4,sp
ram:000484d8  jmp [lp]
*/
