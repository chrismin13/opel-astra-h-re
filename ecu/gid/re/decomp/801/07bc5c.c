// FUN_ram_0007bc5c @ ram:0007bc5c  (34 bytes)

void FUN_ram_0007bc5c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bc5c  add -0x4,sp
ram:0007bc5e  st.w lp,0x0[sp]
ram:0007bc62  mov r6,r10
ram:0007bc64  cmp r0,r10
ram:0007bc66  be 0x0007bc76
ram:0007bc68  andi 0x1,r7,r17
ram:0007bc6c  cmp r0,r17
ram:0007bc6e  be 0x0007bc76
ram:0007bc70  mov r10,r6
ram:0007bc72  jarl 0x000b62e8,lp
ram:0007bc76  LAB_ram_0007bc76: ld.w 0x0[sp],lp
ram:0007bc7a  add 0x4,sp
ram:0007bc7c  jmp [lp]
*/
