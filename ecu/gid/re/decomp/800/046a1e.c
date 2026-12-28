// FUN_ram_00046a1e @ ram:00046a1e  (36 bytes)

int FUN_ram_00046a1e(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b52a6(0x86);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00046a1e  add -0x4,sp
ram:00046a20  st.w lp,0x0[sp]
ram:00046a24  cmp r0,r6
ram:00046a26  bne 0x00046a36
ram:00046a28  movea 0x86,r0,r6
ram:00046a2c  jarl 0x000b52a6,lp
ram:00046a30  mov r10,r11
ram:00046a32  mov r11,r6
ram:00046a34  cmp r0,r6
ram:00046a36  LAB_ram_00046a36: mov r6,r11
ram:00046a38  mov r11,r10
ram:00046a3a  ld.w 0x0[sp],lp
ram:00046a3e  add 0x4,sp
ram:00046a40  jmp [lp]
*/
