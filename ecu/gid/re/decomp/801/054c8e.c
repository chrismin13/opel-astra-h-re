// FUN_ram_00054c8e @ ram:00054c8e  (54 bytes)

void FUN_ram_00054c8e(void)

{
  FUN_ram_0006070e(&DAT_ram_0102895c);
  FUN_ram_000b57d8(&DAT_ram_01000424);
  FUN_ram_00038c48(&DAT_ram_01028a34);
  FUN_ram_00038c48(&DAT_ram_01028a48);
  return;
}


/* ---- disassembly ----
ram:00054c8e  add -0x4,sp
ram:00054c90  st.w lp,0x0[sp]
ram:00054c94  mov 0x102895c,r6
ram:00054c9a  jarl 0x0006070e,lp
ram:00054c9e  mov 0x1000424,r6
ram:00054ca4  jarl 0x000b57d8,lp
ram:00054ca8  mov 0x1028a34,r6
ram:00054cae  jarl 0x00038c48,lp
ram:00054cb2  mov 0x1028a48,r6
ram:00054cb8  jarl 0x00038c48,lp
ram:00054cbc  ld.w 0x0[sp],lp
ram:00054cc0  add 0x4,sp
ram:00054cc2  jmp [lp]
*/
