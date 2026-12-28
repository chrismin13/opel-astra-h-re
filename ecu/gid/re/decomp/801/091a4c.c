// FUN_ram_00091a4c @ ram:00091a4c  (34 bytes)

void FUN_ram_00091a4c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00091a4c  add -0x4,sp
ram:00091a4e  st.w lp,0x0[sp]
ram:00091a52  mov r6,r10
ram:00091a54  cmp r0,r10
ram:00091a56  be 0x00091a66
ram:00091a58  andi 0x1,r7,r17
ram:00091a5c  cmp r0,r17
ram:00091a5e  be 0x00091a66
ram:00091a60  mov r10,r6
ram:00091a62  jarl 0x000b62e8,lp
ram:00091a66  LAB_ram_00091a66: ld.w 0x0[sp],lp
ram:00091a6a  add 0x4,sp
ram:00091a6c  jmp [lp]
*/
