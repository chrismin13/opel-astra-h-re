// FUN_ram_00084ce0 @ ram:00084ce0  (34 bytes)

void FUN_ram_00084ce0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084ce0  add -0x4,sp
ram:00084ce2  st.w lp,0x0[sp]
ram:00084ce6  mov r6,r10
ram:00084ce8  cmp r0,r10
ram:00084cea  be 0x00084cfa
ram:00084cec  andi 0x1,r7,r17
ram:00084cf0  cmp r0,r17
ram:00084cf2  be 0x00084cfa
ram:00084cf4  mov r10,r6
ram:00084cf6  jarl 0x000b62e8,lp
ram:00084cfa  LAB_ram_00084cfa: ld.w 0x0[sp],lp
ram:00084cfe  add 0x4,sp
ram:00084d00  jmp [lp]
*/
