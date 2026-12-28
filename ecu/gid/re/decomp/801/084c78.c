// FUN_ram_00084c78 @ ram:00084c78  (34 bytes)

void FUN_ram_00084c78(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084c78  add -0x4,sp
ram:00084c7a  st.w lp,0x0[sp]
ram:00084c7e  mov r6,r10
ram:00084c80  cmp r0,r10
ram:00084c82  be 0x00084c92
ram:00084c84  andi 0x1,r7,r17
ram:00084c88  cmp r0,r17
ram:00084c8a  be 0x00084c92
ram:00084c8c  mov r10,r6
ram:00084c8e  jarl 0x000b62e8,lp
ram:00084c92  LAB_ram_00084c92: ld.w 0x0[sp],lp
ram:00084c96  add 0x4,sp
ram:00084c98  jmp [lp]
*/
