// FUN_ram_0007b6ee @ ram:0007b6ee  (34 bytes)

void FUN_ram_0007b6ee(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b6ee  add -0x4,sp
ram:0007b6f0  st.w lp,0x0[sp]
ram:0007b6f4  mov r6,r10
ram:0007b6f6  cmp r0,r10
ram:0007b6f8  be 0x0007b708
ram:0007b6fa  andi 0x1,r7,r17
ram:0007b6fe  cmp r0,r17
ram:0007b700  be 0x0007b708
ram:0007b702  mov r10,r6
ram:0007b704  jarl 0x000b5428,lp
ram:0007b708  LAB_ram_0007b708: ld.w 0x0[sp],lp
ram:0007b70c  add 0x4,sp
ram:0007b70e  jmp [lp]
*/
