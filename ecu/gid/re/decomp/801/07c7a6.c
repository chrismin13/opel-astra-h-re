// FUN_ram_0007c7a6 @ ram:0007c7a6  (34 bytes)

void FUN_ram_0007c7a6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c7a6  add -0x4,sp
ram:0007c7a8  st.w lp,0x0[sp]
ram:0007c7ac  mov r6,r10
ram:0007c7ae  cmp r0,r10
ram:0007c7b0  be 0x0007c7c0
ram:0007c7b2  andi 0x1,r7,r17
ram:0007c7b6  cmp r0,r17
ram:0007c7b8  be 0x0007c7c0
ram:0007c7ba  mov r10,r6
ram:0007c7bc  jarl 0x000b62e8,lp
ram:0007c7c0  LAB_ram_0007c7c0: ld.w 0x0[sp],lp
ram:0007c7c4  add 0x4,sp
ram:0007c7c6  jmp [lp]
*/
