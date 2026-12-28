// FUN_ram_00042960 @ ram:00042960  (36 bytes)

int FUN_ram_00042960(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b52a6(0x2c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00042960  add -0x4,sp
ram:00042962  st.w lp,0x0[sp]
ram:00042966  cmp r0,r6
ram:00042968  bne 0x00042978
ram:0004296a  movea 0x2c,r0,r6
ram:0004296e  jarl 0x000b52a6,lp
ram:00042972  mov r10,r11
ram:00042974  mov r11,r6
ram:00042976  cmp r0,r6
ram:00042978  LAB_ram_00042978: mov r6,r11
ram:0004297a  mov r11,r10
ram:0004297c  ld.w 0x0[sp],lp
ram:00042980  add 0x4,sp
ram:00042982  jmp [lp]
*/
