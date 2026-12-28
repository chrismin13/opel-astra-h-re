// FUN_ram_0007c372 @ ram:0007c372  (34 bytes)

void FUN_ram_0007c372(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c372  add -0x4,sp
ram:0007c374  st.w lp,0x0[sp]
ram:0007c378  mov r6,r10
ram:0007c37a  cmp r0,r10
ram:0007c37c  be 0x0007c38c
ram:0007c37e  andi 0x1,r7,r17
ram:0007c382  cmp r0,r17
ram:0007c384  be 0x0007c38c
ram:0007c386  mov r10,r6
ram:0007c388  jarl 0x000b62e8,lp
ram:0007c38c  LAB_ram_0007c38c: ld.w 0x0[sp],lp
ram:0007c390  add 0x4,sp
ram:0007c392  jmp [lp]
*/
