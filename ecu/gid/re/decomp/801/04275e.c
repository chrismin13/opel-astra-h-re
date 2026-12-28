// FUN_ram_0004275e @ ram:0004275e  (36 bytes)

int FUN_ram_0004275e(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b6166(0x2c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004275e  add -0x4,sp
ram:00042760  st.w lp,0x0[sp]
ram:00042764  cmp r0,r6
ram:00042766  bne 0x00042776
ram:00042768  movea 0x2c,r0,r6
ram:0004276c  jarl 0x000b6166,lp
ram:00042770  mov r10,r11
ram:00042772  mov r11,r6
ram:00042774  cmp r0,r6
ram:00042776  LAB_ram_00042776: mov r6,r11
ram:00042778  mov r11,r10
ram:0004277a  ld.w 0x0[sp],lp
ram:0004277e  add 0x4,sp
ram:00042780  jmp [lp]
*/
