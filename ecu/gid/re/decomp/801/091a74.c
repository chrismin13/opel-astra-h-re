// FUN_ram_00091a74 @ ram:00091a74  (34 bytes)

void FUN_ram_00091a74(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00091a74  add -0x4,sp
ram:00091a76  st.w lp,0x0[sp]
ram:00091a7a  mov r6,r10
ram:00091a7c  cmp r0,r10
ram:00091a7e  be 0x00091a8e
ram:00091a80  andi 0x1,r7,r17
ram:00091a84  cmp r0,r17
ram:00091a86  be 0x00091a8e
ram:00091a88  mov r10,r6
ram:00091a8a  jarl 0x000b62e8,lp
ram:00091a8e  LAB_ram_00091a8e: ld.w 0x0[sp],lp
ram:00091a92  add 0x4,sp
ram:00091a94  jmp [lp]
*/
