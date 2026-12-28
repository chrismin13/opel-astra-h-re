// FUN_ram_0004a1bc @ ram:0004a1bc  (34 bytes)

void FUN_ram_0004a1bc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004a1bc  add -0x4,sp
ram:0004a1be  st.w lp,0x0[sp]
ram:0004a1c2  mov r6,r10
ram:0004a1c4  cmp r0,r10
ram:0004a1c6  be 0x0004a1d6
ram:0004a1c8  andi 0x1,r7,r17
ram:0004a1cc  cmp r0,r17
ram:0004a1ce  be 0x0004a1d6
ram:0004a1d0  mov r10,r6
ram:0004a1d2  jarl 0x000b5428,lp
ram:0004a1d6  LAB_ram_0004a1d6: ld.w 0x0[sp],lp
ram:0004a1da  add 0x4,sp
ram:0004a1dc  jmp [lp]
*/
