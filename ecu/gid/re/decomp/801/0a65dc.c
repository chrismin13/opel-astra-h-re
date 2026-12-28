// FUN_ram_000a65dc @ ram:000a65dc  (62 bytes)

void FUN_ram_000a65dc(void)

{
  DAT_ram_03ffa05d = 1;
  DAT_ram_03ffa058 = DAT_ram_010421ec;
  DAT_ram_03ffa05c = DAT_ram_010421ff;
  FUN_ram_000427c2(1);
  return;
}


/* ---- disassembly ----
ram:000a65dc  add -0x4,sp
ram:000a65de  st.w lp,0x0[sp]
ram:000a65e2  mov 0x1,r17
ram:000a65e4  movhi 0x400,r0,r1
ram:000a65e8  st.b r17,-0x5fa3[r1]
ram:000a65ec  movhi 0x104,r0,r16
ram:000a65f0  ld.w 0x21ec[r16],r16
ram:000a65f4  movhi 0x400,r0,r1
ram:000a65f8  st.w r16,-0x5fa8[r1]
ram:000a65fc  movhi 0x104,r0,r15
ram:000a6600  ld.bu 0x21ff[r15],r15
ram:000a6604  movhi 0x400,r0,r1
ram:000a6608  st.b r15,-0x5fa4[r1]
ram:000a660c  mov 0x1,r6
ram:000a660e  jarl 0x000427c2,lp
ram:000a6612  ld.w 0x0[sp],lp
ram:000a6616  add 0x4,sp
ram:000a6618  jmp [lp]
*/
