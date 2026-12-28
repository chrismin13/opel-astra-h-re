// FUN_ram_0007cdbe @ ram:0007cdbe  (34 bytes)

void FUN_ram_0007cdbe(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007cdbe  add -0x4,sp
ram:0007cdc0  st.w lp,0x0[sp]
ram:0007cdc4  mov r6,r10
ram:0007cdc6  cmp r0,r10
ram:0007cdc8  be 0x0007cdd8
ram:0007cdca  andi 0x1,r7,r17
ram:0007cdce  cmp r0,r17
ram:0007cdd0  be 0x0007cdd8
ram:0007cdd2  mov r10,r6
ram:0007cdd4  jarl 0x000b5428,lp
ram:0007cdd8  LAB_ram_0007cdd8: ld.w 0x0[sp],lp
ram:0007cddc  add 0x4,sp
ram:0007cdde  jmp [lp]
*/
