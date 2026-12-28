// FUN_ram_00071c0c @ ram:00071c0c  (34 bytes)

void FUN_ram_00071c0c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071c0c  add -0x4,sp
ram:00071c0e  st.w lp,0x0[sp]
ram:00071c12  mov r6,r10
ram:00071c14  cmp r0,r10
ram:00071c16  be 0x00071c26
ram:00071c18  andi 0x1,r7,r17
ram:00071c1c  cmp r0,r17
ram:00071c1e  be 0x00071c26
ram:00071c20  mov r10,r6
ram:00071c22  jarl 0x000b5428,lp
ram:00071c26  LAB_ram_00071c26: ld.w 0x0[sp],lp
ram:00071c2a  add 0x4,sp
ram:00071c2c  jmp [lp]
*/
