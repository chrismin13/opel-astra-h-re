// FUN_ram_000a8172 @ ram:000a8172  (48 bytes)

void FUN_ram_000a8172(void)

{
  FUN_ram_00039dda(FUN_ram_000a81a2,0x12);
  FUN_ram_0003a042(0x95,0x12);
  DAT_ram_01042248 = 0;
  return;
}


/* ---- disassembly ----
ram:000a8172  add -0x4,sp
ram:000a8174  st.w lp,0x0[sp]
ram:000a8178  mov 0xa81a2,r6
ram:000a817e  movea 0x12,r0,r7
ram:000a8182  jarl 0x00039dda,lp
ram:000a8186  movea 0x95,r0,r6
ram:000a818a  movea 0x12,r0,r7
ram:000a818e  jarl 0x0003a042,lp
ram:000a8192  movhi 0x104,r0,r1
ram:000a8196  st.w r0,0x2248[r1]
ram:000a819a  ld.w 0x0[sp],lp
ram:000a819e  add 0x4,sp
ram:000a81a0  jmp [lp]
*/
