// FUN_ram_00050504 @ ram:00050504  (50 bytes)

int FUN_ram_00050504(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xa0), param_1 != 0)) {
    FUN_ram_00067678(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050504  add -0x8,sp
ram:00050506  st.w lp,0x4[sp]
ram:0005050a  st.w r29,0x0[sp]
ram:0005050e  mov r6,r29
ram:00050510  cmp r0,r29
ram:00050512  bne 0x00050522
ram:00050514  movea 0xa0,r0,r6
ram:00050518  jarl 0x000b6166,lp
ram:0005051c  mov r10,r29
ram:0005051e  cmp r0,r29
ram:00050520  be 0x00050528
ram:00050522  LAB_ram_00050522: mov r29,r6
ram:00050524  jarl 0x00067678,lp
ram:00050528  LAB_ram_00050528: mov r29,r10
ram:0005052a  ld.w 0x0[sp],r29
ram:0005052e  ld.w 0x4[sp],lp
ram:00050532  add 0x8,sp
ram:00050534  jmp [lp]
*/
