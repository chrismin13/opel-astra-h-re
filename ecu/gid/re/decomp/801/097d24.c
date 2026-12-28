// FUN_ram_00097d24 @ ram:00097d24  (34 bytes)

void FUN_ram_00097d24(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00097d24  add -0x4,sp
ram:00097d26  st.w lp,0x0[sp]
ram:00097d2a  mov r6,r10
ram:00097d2c  cmp r0,r10
ram:00097d2e  be 0x00097d3e
ram:00097d30  andi 0x1,r7,r17
ram:00097d34  cmp r0,r17
ram:00097d36  be 0x00097d3e
ram:00097d38  mov r10,r6
ram:00097d3a  jarl 0x000b62e8,lp
ram:00097d3e  LAB_ram_00097d3e: ld.w 0x0[sp],lp
ram:00097d42  add 0x4,sp
ram:00097d44  jmp [lp]
*/
