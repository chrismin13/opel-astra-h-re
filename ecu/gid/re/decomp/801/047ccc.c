// FUN_ram_00047ccc @ ram:00047ccc  (34 bytes)

void FUN_ram_00047ccc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00047ccc  add -0x4,sp
ram:00047cce  st.w lp,0x0[sp]
ram:00047cd2  mov r6,r10
ram:00047cd4  cmp r0,r10
ram:00047cd6  be 0x00047ce6
ram:00047cd8  andi 0x1,r7,r17
ram:00047cdc  cmp r0,r17
ram:00047cde  be 0x00047ce6
ram:00047ce0  mov r10,r6
ram:00047ce2  jarl 0x000b62e8,lp
ram:00047ce6  LAB_ram_00047ce6: ld.w 0x0[sp],lp
ram:00047cea  add 0x4,sp
ram:00047cec  jmp [lp]
*/
