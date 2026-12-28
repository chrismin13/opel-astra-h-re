// FUN_ram_0007bc7e @ ram:0007bc7e  (34 bytes)

void FUN_ram_0007bc7e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bc7e  add -0x4,sp
ram:0007bc80  st.w lp,0x0[sp]
ram:0007bc84  mov r6,r10
ram:0007bc86  cmp r0,r10
ram:0007bc88  be 0x0007bc98
ram:0007bc8a  andi 0x1,r7,r17
ram:0007bc8e  cmp r0,r17
ram:0007bc90  be 0x0007bc98
ram:0007bc92  mov r10,r6
ram:0007bc94  jarl 0x000b62e8,lp
ram:0007bc98  LAB_ram_0007bc98: ld.w 0x0[sp],lp
ram:0007bc9c  add 0x4,sp
ram:0007bc9e  jmp [lp]
*/
