// FUN_ram_0008539e @ ram:0008539e  (34 bytes)

void FUN_ram_0008539e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008539e  add -0x4,sp
ram:000853a0  st.w lp,0x0[sp]
ram:000853a4  mov r6,r10
ram:000853a6  cmp r0,r10
ram:000853a8  be 0x000853b8
ram:000853aa  andi 0x1,r7,r17
ram:000853ae  cmp r0,r17
ram:000853b0  be 0x000853b8
ram:000853b2  mov r10,r6
ram:000853b4  jarl 0x000b62e8,lp
ram:000853b8  LAB_ram_000853b8: ld.w 0x0[sp],lp
ram:000853bc  add 0x4,sp
ram:000853be  jmp [lp]
*/
