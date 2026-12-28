// FUN_ram_00085448 @ ram:00085448  (34 bytes)

void FUN_ram_00085448(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00085448  add -0x4,sp
ram:0008544a  st.w lp,0x0[sp]
ram:0008544e  mov r6,r10
ram:00085450  cmp r0,r10
ram:00085452  be 0x00085462
ram:00085454  andi 0x1,r7,r17
ram:00085458  cmp r0,r17
ram:0008545a  be 0x00085462
ram:0008545c  mov r10,r6
ram:0008545e  jarl 0x000b62e8,lp
ram:00085462  LAB_ram_00085462: ld.w 0x0[sp],lp
ram:00085466  add 0x4,sp
ram:00085468  jmp [lp]
*/
