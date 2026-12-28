// FUN_ram_00078794 @ ram:00078794  (34 bytes)

void FUN_ram_00078794(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00078794  add -0x4,sp
ram:00078796  st.w lp,0x0[sp]
ram:0007879a  mov r6,r10
ram:0007879c  cmp r0,r10
ram:0007879e  be 0x000787ae
ram:000787a0  andi 0x1,r7,r17
ram:000787a4  cmp r0,r17
ram:000787a6  be 0x000787ae
ram:000787a8  mov r10,r6
ram:000787aa  jarl 0x000b62e8,lp
ram:000787ae  LAB_ram_000787ae: ld.w 0x0[sp],lp
ram:000787b2  add 0x4,sp
ram:000787b4  jmp [lp]
*/
