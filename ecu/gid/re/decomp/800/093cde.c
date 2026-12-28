// FUN_ram_00093cde @ ram:00093cde  (34 bytes)

void FUN_ram_00093cde(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00093cde  add -0x4,sp
ram:00093ce0  st.w lp,0x0[sp]
ram:00093ce4  mov r6,r10
ram:00093ce6  cmp r0,r10
ram:00093ce8  be 0x00093cf8
ram:00093cea  andi 0x1,r7,r17
ram:00093cee  cmp r0,r17
ram:00093cf0  be 0x00093cf8
ram:00093cf2  mov r10,r6
ram:00093cf4  jarl 0x000b5428,lp
ram:00093cf8  LAB_ram_00093cf8: ld.w 0x0[sp],lp
ram:00093cfc  add 0x4,sp
ram:00093cfe  jmp [lp]
*/
