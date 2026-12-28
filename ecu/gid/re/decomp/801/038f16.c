// FUN_ram_00038f16 @ ram:00038f16  (36 bytes)

int FUN_ram_00038f16(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b6166(0x68);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038f16  add -0x4,sp
ram:00038f18  st.w lp,0x0[sp]
ram:00038f1c  cmp r0,r6
ram:00038f1e  bne 0x00038f2e
ram:00038f20  movea 0x68,r0,r6
ram:00038f24  jarl 0x000b6166,lp
ram:00038f28  mov r10,r11
ram:00038f2a  mov r11,r6
ram:00038f2c  cmp r0,r6
ram:00038f2e  LAB_ram_00038f2e: mov r6,r11
ram:00038f30  mov r11,r10
ram:00038f32  ld.w 0x0[sp],lp
ram:00038f36  add 0x4,sp
ram:00038f38  jmp [lp]
*/
