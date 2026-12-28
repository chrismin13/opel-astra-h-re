// FUN_ram_0007ebf2 @ ram:0007ebf2  (34 bytes)

void FUN_ram_0007ebf2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ebf2  add -0x4,sp
ram:0007ebf4  st.w lp,0x0[sp]
ram:0007ebf8  mov r6,r10
ram:0007ebfa  cmp r0,r10
ram:0007ebfc  be 0x0007ec0c
ram:0007ebfe  andi 0x1,r7,r17
ram:0007ec02  cmp r0,r17
ram:0007ec04  be 0x0007ec0c
ram:0007ec06  mov r10,r6
ram:0007ec08  jarl 0x000b62e8,lp
ram:0007ec0c  LAB_ram_0007ec0c: ld.w 0x0[sp],lp
ram:0007ec10  add 0x4,sp
ram:0007ec12  jmp [lp]
*/
