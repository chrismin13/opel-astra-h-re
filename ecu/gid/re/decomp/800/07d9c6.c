// FUN_ram_0007d9c6 @ ram:0007d9c6  (34 bytes)

void FUN_ram_0007d9c6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d9c6  add -0x4,sp
ram:0007d9c8  st.w lp,0x0[sp]
ram:0007d9cc  mov r6,r10
ram:0007d9ce  cmp r0,r10
ram:0007d9d0  be 0x0007d9e0
ram:0007d9d2  andi 0x1,r7,r17
ram:0007d9d6  cmp r0,r17
ram:0007d9d8  be 0x0007d9e0
ram:0007d9da  mov r10,r6
ram:0007d9dc  jarl 0x000b5428,lp
ram:0007d9e0  LAB_ram_0007d9e0: ld.w 0x0[sp],lp
ram:0007d9e4  add 0x4,sp
ram:0007d9e6  jmp [lp]
*/
