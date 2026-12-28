// FUN_ram_0007f0c4 @ ram:0007f0c4  (34 bytes)

void FUN_ram_0007f0c4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007f0c4  add -0x4,sp
ram:0007f0c6  st.w lp,0x0[sp]
ram:0007f0ca  mov r6,r10
ram:0007f0cc  cmp r0,r10
ram:0007f0ce  be 0x0007f0de
ram:0007f0d0  andi 0x1,r7,r17
ram:0007f0d4  cmp r0,r17
ram:0007f0d6  be 0x0007f0de
ram:0007f0d8  mov r10,r6
ram:0007f0da  jarl 0x000b62e8,lp
ram:0007f0de  LAB_ram_0007f0de: ld.w 0x0[sp],lp
ram:0007f0e2  add 0x4,sp
ram:0007f0e4  jmp [lp]
*/
