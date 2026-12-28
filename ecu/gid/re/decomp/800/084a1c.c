// FUN_ram_00084a1c @ ram:00084a1c  (34 bytes)

void FUN_ram_00084a1c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084a1c  add -0x4,sp
ram:00084a1e  st.w lp,0x0[sp]
ram:00084a22  mov r6,r10
ram:00084a24  cmp r0,r10
ram:00084a26  be 0x00084a36
ram:00084a28  andi 0x1,r7,r17
ram:00084a2c  cmp r0,r17
ram:00084a2e  be 0x00084a36
ram:00084a30  mov r10,r6
ram:00084a32  jarl 0x000b5428,lp
ram:00084a36  LAB_ram_00084a36: ld.w 0x0[sp],lp
ram:00084a3a  add 0x4,sp
ram:00084a3c  jmp [lp]
*/
