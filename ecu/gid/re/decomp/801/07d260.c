// FUN_ram_0007d260 @ ram:0007d260  (34 bytes)

void FUN_ram_0007d260(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d260  add -0x4,sp
ram:0007d262  st.w lp,0x0[sp]
ram:0007d266  mov r6,r10
ram:0007d268  cmp r0,r10
ram:0007d26a  be 0x0007d27a
ram:0007d26c  andi 0x1,r7,r17
ram:0007d270  cmp r0,r17
ram:0007d272  be 0x0007d27a
ram:0007d274  mov r10,r6
ram:0007d276  jarl 0x000b62e8,lp
ram:0007d27a  LAB_ram_0007d27a: ld.w 0x0[sp],lp
ram:0007d27e  add 0x4,sp
ram:0007d280  jmp [lp]
*/
