// FUN_ram_00084a60 @ ram:00084a60  (34 bytes)

void FUN_ram_00084a60(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084a60  add -0x4,sp
ram:00084a62  st.w lp,0x0[sp]
ram:00084a66  mov r6,r10
ram:00084a68  cmp r0,r10
ram:00084a6a  be 0x00084a7a
ram:00084a6c  andi 0x1,r7,r17
ram:00084a70  cmp r0,r17
ram:00084a72  be 0x00084a7a
ram:00084a74  mov r10,r6
ram:00084a76  jarl 0x000b5428,lp
ram:00084a7a  LAB_ram_00084a7a: ld.w 0x0[sp],lp
ram:00084a7e  add 0x4,sp
ram:00084a80  jmp [lp]
*/
