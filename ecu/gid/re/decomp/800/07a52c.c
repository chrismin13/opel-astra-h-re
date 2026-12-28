// FUN_ram_0007a52c @ ram:0007a52c  (34 bytes)

void FUN_ram_0007a52c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a52c  add -0x4,sp
ram:0007a52e  st.w lp,0x0[sp]
ram:0007a532  mov r6,r10
ram:0007a534  cmp r0,r10
ram:0007a536  be 0x0007a546
ram:0007a538  andi 0x1,r7,r17
ram:0007a53c  cmp r0,r17
ram:0007a53e  be 0x0007a546
ram:0007a540  mov r10,r6
ram:0007a542  jarl 0x000b5428,lp
ram:0007a546  LAB_ram_0007a546: ld.w 0x0[sp],lp
ram:0007a54a  add 0x4,sp
ram:0007a54c  jmp [lp]
*/
