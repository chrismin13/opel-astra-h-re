// FUN_ram_0007f6c2 @ ram:0007f6c2  (34 bytes)

void FUN_ram_0007f6c2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007f6c2  add -0x4,sp
ram:0007f6c4  st.w lp,0x0[sp]
ram:0007f6c8  mov r6,r10
ram:0007f6ca  cmp r0,r10
ram:0007f6cc  be 0x0007f6dc
ram:0007f6ce  andi 0x1,r7,r17
ram:0007f6d2  cmp r0,r17
ram:0007f6d4  be 0x0007f6dc
ram:0007f6d6  mov r10,r6
ram:0007f6d8  jarl 0x000b5428,lp
ram:0007f6dc  LAB_ram_0007f6dc: ld.w 0x0[sp],lp
ram:0007f6e0  add 0x4,sp
ram:0007f6e2  jmp [lp]
*/
