// FUN_ram_0007a9ce @ ram:0007a9ce  (34 bytes)

void FUN_ram_0007a9ce(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a9ce  add -0x4,sp
ram:0007a9d0  st.w lp,0x0[sp]
ram:0007a9d4  mov r6,r10
ram:0007a9d6  cmp r0,r10
ram:0007a9d8  be 0x0007a9e8
ram:0007a9da  andi 0x1,r7,r17
ram:0007a9de  cmp r0,r17
ram:0007a9e0  be 0x0007a9e8
ram:0007a9e2  mov r10,r6
ram:0007a9e4  jarl 0x000b62e8,lp
ram:0007a9e8  LAB_ram_0007a9e8: ld.w 0x0[sp],lp
ram:0007a9ec  add 0x4,sp
ram:0007a9ee  jmp [lp]
*/
