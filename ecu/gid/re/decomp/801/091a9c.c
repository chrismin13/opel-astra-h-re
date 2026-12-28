// FUN_ram_00091a9c @ ram:00091a9c  (34 bytes)

void FUN_ram_00091a9c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00091a9c  add -0x4,sp
ram:00091a9e  st.w lp,0x0[sp]
ram:00091aa2  mov r6,r10
ram:00091aa4  cmp r0,r10
ram:00091aa6  be 0x00091ab6
ram:00091aa8  andi 0x1,r7,r17
ram:00091aac  cmp r0,r17
ram:00091aae  be 0x00091ab6
ram:00091ab0  mov r10,r6
ram:00091ab2  jarl 0x000b62e8,lp
ram:00091ab6  LAB_ram_00091ab6: ld.w 0x0[sp],lp
ram:00091aba  add 0x4,sp
ram:00091abc  jmp [lp]
*/
