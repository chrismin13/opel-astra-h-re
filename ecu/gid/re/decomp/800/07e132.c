// FUN_ram_0007e132 @ ram:0007e132  (34 bytes)

void FUN_ram_0007e132(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e132  add -0x4,sp
ram:0007e134  st.w lp,0x0[sp]
ram:0007e138  mov r6,r10
ram:0007e13a  cmp r0,r10
ram:0007e13c  be 0x0007e14c
ram:0007e13e  andi 0x1,r7,r17
ram:0007e142  cmp r0,r17
ram:0007e144  be 0x0007e14c
ram:0007e146  mov r10,r6
ram:0007e148  jarl 0x000b5428,lp
ram:0007e14c  LAB_ram_0007e14c: ld.w 0x0[sp],lp
ram:0007e150  add 0x4,sp
ram:0007e152  jmp [lp]
*/
