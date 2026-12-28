// FUN_ram_000a5d62 @ ram:000a5d62  (38 bytes)

undefined1 FUN_ram_000a5d62(void)

{
  DAT_ram_02000006 = 0xa7;
  DAT_ram_01002561 = 0;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a5d62  movea 0xa7,r0,r17
ram:000a5d66  movhi 0x200,r0,r1
ram:000a5d6a  st.b r17,0x6[r1]
ram:000a5d6e  movhi 0x100,r0,r10
ram:000a5d72  ld.bu 0x0[r10],r10
ram:000a5d76  movhi 0x100,r0,r10
ram:000a5d7a  ld.bu 0x0[r10],r10
ram:000a5d7e  movhi 0x100,r0,r1
ram:000a5d82  st.b r0,0x2561[r1]
ram:000a5d86  jmp [lp]
*/
