// FUN_ram_00084a82 @ ram:00084a82  (34 bytes)

void FUN_ram_00084a82(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084a82  add -0x4,sp
ram:00084a84  st.w lp,0x0[sp]
ram:00084a88  mov r6,r10
ram:00084a8a  cmp r0,r10
ram:00084a8c  be 0x00084a9c
ram:00084a8e  andi 0x1,r7,r17
ram:00084a92  cmp r0,r17
ram:00084a94  be 0x00084a9c
ram:00084a96  mov r10,r6
ram:00084a98  jarl 0x000b5428,lp
ram:00084a9c  LAB_ram_00084a9c: ld.w 0x0[sp],lp
ram:00084aa0  add 0x4,sp
ram:00084aa2  jmp [lp]
*/
