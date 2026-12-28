// FUN_ram_0007c4f2 @ ram:0007c4f2  (34 bytes)

void FUN_ram_0007c4f2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c4f2  add -0x4,sp
ram:0007c4f4  st.w lp,0x0[sp]
ram:0007c4f8  mov r6,r10
ram:0007c4fa  cmp r0,r10
ram:0007c4fc  be 0x0007c50c
ram:0007c4fe  andi 0x1,r7,r17
ram:0007c502  cmp r0,r17
ram:0007c504  be 0x0007c50c
ram:0007c506  mov r10,r6
ram:0007c508  jarl 0x000b5428,lp
ram:0007c50c  LAB_ram_0007c50c: ld.w 0x0[sp],lp
ram:0007c510  add 0x4,sp
ram:0007c512  jmp [lp]
*/
