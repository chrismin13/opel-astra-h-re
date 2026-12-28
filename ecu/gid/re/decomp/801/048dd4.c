// FUN_ram_00048dd4 @ ram:00048dd4  (36 bytes)

int FUN_ram_00048dd4(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b6166(0x2c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00048dd4  add -0x4,sp
ram:00048dd6  st.w lp,0x0[sp]
ram:00048dda  cmp r0,r6
ram:00048ddc  bne 0x00048dec
ram:00048dde  movea 0x2c,r0,r6
ram:00048de2  jarl 0x000b6166,lp
ram:00048de6  mov r10,r11
ram:00048de8  mov r11,r6
ram:00048dea  cmp r0,r6
ram:00048dec  LAB_ram_00048dec: mov r6,r11
ram:00048dee  mov r11,r10
ram:00048df0  ld.w 0x0[sp],lp
ram:00048df4  add 0x4,sp
ram:00048df6  jmp [lp]
*/
