// FUN_ram_00048dde @ ram:00048dde  (36 bytes)

int FUN_ram_00048dde(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b52a6(0x2c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00048dde  add -0x4,sp
ram:00048de0  st.w lp,0x0[sp]
ram:00048de4  cmp r0,r6
ram:00048de6  bne 0x00048df6
ram:00048de8  movea 0x2c,r0,r6
ram:00048dec  jarl 0x000b52a6,lp
ram:00048df0  mov r10,r11
ram:00048df2  mov r11,r6
ram:00048df4  cmp r0,r6
ram:00048df6  LAB_ram_00048df6: mov r6,r11
ram:00048df8  mov r11,r10
ram:00048dfa  ld.w 0x0[sp],lp
ram:00048dfe  add 0x4,sp
ram:00048e00  jmp [lp]
*/
