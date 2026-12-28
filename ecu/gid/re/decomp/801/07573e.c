// FUN_ram_0007573e @ ram:0007573e  (34 bytes)

void FUN_ram_0007573e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007573e  add -0x4,sp
ram:00075740  st.w lp,0x0[sp]
ram:00075744  mov r6,r10
ram:00075746  cmp r0,r10
ram:00075748  be 0x00075758
ram:0007574a  andi 0x1,r7,r17
ram:0007574e  cmp r0,r17
ram:00075750  be 0x00075758
ram:00075752  mov r10,r6
ram:00075754  jarl 0x000b62e8,lp
ram:00075758  LAB_ram_00075758: ld.w 0x0[sp],lp
ram:0007575c  add 0x4,sp
ram:0007575e  jmp [lp]
*/
