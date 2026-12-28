// FUN_ram_0007c8d2 @ ram:0007c8d2  (34 bytes)

void FUN_ram_0007c8d2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c8d2  add -0x4,sp
ram:0007c8d4  st.w lp,0x0[sp]
ram:0007c8d8  mov r6,r10
ram:0007c8da  cmp r0,r10
ram:0007c8dc  be 0x0007c8ec
ram:0007c8de  andi 0x1,r7,r17
ram:0007c8e2  cmp r0,r17
ram:0007c8e4  be 0x0007c8ec
ram:0007c8e6  mov r10,r6
ram:0007c8e8  jarl 0x000b62e8,lp
ram:0007c8ec  LAB_ram_0007c8ec: ld.w 0x0[sp],lp
ram:0007c8f0  add 0x4,sp
ram:0007c8f2  jmp [lp]
*/
