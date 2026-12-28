// FUN_ram_00085426 @ ram:00085426  (34 bytes)

void FUN_ram_00085426(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00085426  add -0x4,sp
ram:00085428  st.w lp,0x0[sp]
ram:0008542c  mov r6,r10
ram:0008542e  cmp r0,r10
ram:00085430  be 0x00085440
ram:00085432  andi 0x1,r7,r17
ram:00085436  cmp r0,r17
ram:00085438  be 0x00085440
ram:0008543a  mov r10,r6
ram:0008543c  jarl 0x000b62e8,lp
ram:00085440  LAB_ram_00085440: ld.w 0x0[sp],lp
ram:00085444  add 0x4,sp
ram:00085446  jmp [lp]
*/
