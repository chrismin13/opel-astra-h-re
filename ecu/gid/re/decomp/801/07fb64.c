// FUN_ram_0007fb64 @ ram:0007fb64  (34 bytes)

void FUN_ram_0007fb64(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007fb64  add -0x4,sp
ram:0007fb66  st.w lp,0x0[sp]
ram:0007fb6a  mov r6,r10
ram:0007fb6c  cmp r0,r10
ram:0007fb6e  be 0x0007fb7e
ram:0007fb70  andi 0x1,r7,r17
ram:0007fb74  cmp r0,r17
ram:0007fb76  be 0x0007fb7e
ram:0007fb78  mov r10,r6
ram:0007fb7a  jarl 0x000b62e8,lp
ram:0007fb7e  LAB_ram_0007fb7e: ld.w 0x0[sp],lp
ram:0007fb82  add 0x4,sp
ram:0007fb84  jmp [lp]
*/
