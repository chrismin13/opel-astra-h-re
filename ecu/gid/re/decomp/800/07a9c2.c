// FUN_ram_0007a9c2 @ ram:0007a9c2  (34 bytes)

void FUN_ram_0007a9c2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a9c2  add -0x4,sp
ram:0007a9c4  st.w lp,0x0[sp]
ram:0007a9c8  mov r6,r10
ram:0007a9ca  cmp r0,r10
ram:0007a9cc  be 0x0007a9dc
ram:0007a9ce  andi 0x1,r7,r17
ram:0007a9d2  cmp r0,r17
ram:0007a9d4  be 0x0007a9dc
ram:0007a9d6  mov r10,r6
ram:0007a9d8  jarl 0x000b5428,lp
ram:0007a9dc  LAB_ram_0007a9dc: ld.w 0x0[sp],lp
ram:0007a9e0  add 0x4,sp
ram:0007a9e2  jmp [lp]
*/
