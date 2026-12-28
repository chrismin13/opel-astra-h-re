// FUN_ram_000a5ade @ ram:000a5ade  (44 bytes)

void FUN_ram_000a5ade(void)

{
  FUN_ram_0003a7de(0x19,10000,1);
  DAT_ram_010421dc = FUN_ram_0002e9d0(0x14);
  return;
}


/* ---- disassembly ----
ram:000a5ade  add -0x4,sp
ram:000a5ae0  st.w lp,0x0[sp]
ram:000a5ae4  movea 0x19,r0,r6
ram:000a5ae8  movea 0x2710,r0,r7
ram:000a5aec  mov 0x1,r8
ram:000a5aee  jarl 0x0003a7de,lp
ram:000a5af2  movea 0x14,r0,r6
ram:000a5af6  jarl 0x0002e9d0,lp
ram:000a5afa  movhi 0x104,r0,r1
ram:000a5afe  st.w r10,0x21dc[r1]
ram:000a5b02  ld.w 0x0[sp],lp
ram:000a5b06  add 0x4,sp
ram:000a5b08  jmp [lp]
*/
