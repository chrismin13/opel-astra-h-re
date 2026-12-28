// FUN_ram_00078930 @ ram:00078930  (34 bytes)

void FUN_ram_00078930(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00078930  add -0x4,sp
ram:00078932  st.w lp,0x0[sp]
ram:00078936  mov r6,r10
ram:00078938  cmp r0,r10
ram:0007893a  be 0x0007894a
ram:0007893c  andi 0x1,r7,r17
ram:00078940  cmp r0,r17
ram:00078942  be 0x0007894a
ram:00078944  mov r10,r6
ram:00078946  jarl 0x000b5428,lp
ram:0007894a  LAB_ram_0007894a: ld.w 0x0[sp],lp
ram:0007894e  add 0x4,sp
ram:00078950  jmp [lp]
*/
