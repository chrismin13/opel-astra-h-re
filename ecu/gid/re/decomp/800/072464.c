// FUN_ram_00072464 @ ram:00072464  (34 bytes)

void FUN_ram_00072464(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00072464  add -0x4,sp
ram:00072466  st.w lp,0x0[sp]
ram:0007246a  mov r6,r10
ram:0007246c  cmp r0,r10
ram:0007246e  be 0x0007247e
ram:00072470  andi 0x1,r7,r17
ram:00072474  cmp r0,r17
ram:00072476  be 0x0007247e
ram:00072478  mov r10,r6
ram:0007247a  jarl 0x000b5428,lp
ram:0007247e  LAB_ram_0007247e: ld.w 0x0[sp],lp
ram:00072482  add 0x4,sp
ram:00072484  jmp [lp]
*/
