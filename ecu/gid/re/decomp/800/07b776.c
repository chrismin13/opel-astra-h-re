// FUN_ram_0007b776 @ ram:0007b776  (34 bytes)

void FUN_ram_0007b776(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b776  add -0x4,sp
ram:0007b778  st.w lp,0x0[sp]
ram:0007b77c  mov r6,r10
ram:0007b77e  cmp r0,r10
ram:0007b780  be 0x0007b790
ram:0007b782  andi 0x1,r7,r17
ram:0007b786  cmp r0,r17
ram:0007b788  be 0x0007b790
ram:0007b78a  mov r10,r6
ram:0007b78c  jarl 0x000b5428,lp
ram:0007b790  LAB_ram_0007b790: ld.w 0x0[sp],lp
ram:0007b794  add 0x4,sp
ram:0007b796  jmp [lp]
*/
