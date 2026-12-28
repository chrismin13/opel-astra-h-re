// FUN_ram_00039fbe @ ram:00039fbe  (32 bytes)

void FUN_ram_00039fbe(void)

{
  DAT_ram_010040e4 = FUN_ram_0002ec72(0xd);
  FUN_ram_0003b262();
  return;
}


/* ---- disassembly ----
ram:00039fbe  add -0x4,sp
ram:00039fc0  st.w lp,0x0[sp]
ram:00039fc4  mov 0xd,r6
ram:00039fc6  jarl 0x0002ec72,lp
ram:00039fca  movhi 0x100,r0,r1
ram:00039fce  st.w r10,0x40e4[r1]
ram:00039fd2  jarl 0x0003b262,lp
ram:00039fd6  ld.w 0x0[sp],lp
ram:00039fda  add 0x4,sp
ram:00039fdc  jmp [lp]
*/
