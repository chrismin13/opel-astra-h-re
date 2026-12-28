// FUN_ram_00050454 @ ram:00050454  (50 bytes)

int FUN_ram_00050454(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xf8), param_1 != 0)) {
    FUN_ram_0005dd00(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050454  add -0x8,sp
ram:00050456  st.w lp,0x4[sp]
ram:0005045a  st.w r29,0x0[sp]
ram:0005045e  mov r6,r29
ram:00050460  cmp r0,r29
ram:00050462  bne 0x00050472
ram:00050464  movea 0xf8,r0,r6
ram:00050468  jarl 0x000b52a6,lp
ram:0005046c  mov r10,r29
ram:0005046e  cmp r0,r29
ram:00050470  be 0x00050478
ram:00050472  LAB_ram_00050472: mov r29,r6
ram:00050474  jarl 0x0005dd00,lp
ram:00050478  LAB_ram_00050478: mov r29,r10
ram:0005047a  ld.w 0x0[sp],r29
ram:0005047e  ld.w 0x4[sp],lp
ram:00050482  add 0x8,sp
ram:00050484  jmp [lp]
*/
