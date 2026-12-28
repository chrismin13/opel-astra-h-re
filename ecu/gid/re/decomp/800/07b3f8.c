// FUN_ram_0007b3f8 @ ram:0007b3f8  (48 bytes)

void FUN_ram_0007b3f8(int param_1)

{
  FUN_ram_00079ad4(param_1 + 0x1218);
  FUN_ram_00079ad4(param_1 + 0x1d00);
  FUN_ram_0007fce0(param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:0007b3f8  add -0x8,sp
ram:0007b3fa  st.w lp,0x4[sp]
ram:0007b3fe  st.w r29,0x0[sp]
ram:0007b402  mov r6,r29
ram:0007b404  movea 0x1218,r29,r6
ram:0007b408  jarl 0x00079ad4,lp
ram:0007b40c  movea 0x1d00,r29,r6
ram:0007b410  jarl 0x00079ad4,lp
ram:0007b414  movea 0xc,r29,r6
ram:0007b418  jarl 0x0007fce0,lp
ram:0007b41c  ld.w 0x4[sp],lp
ram:0007b420  ld.w 0x0[sp],r29
ram:0007b424  add 0x8,sp
ram:0007b426  jmp [lp]
*/
