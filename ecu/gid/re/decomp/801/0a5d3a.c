// FUN_ram_000a5d3a @ ram:000a5d3a  (40 bytes)

undefined1 FUN_ram_000a5d3a(void)

{
  DAT_ram_02000006 = 0xa6;
  DAT_ram_01002561 = 1;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a5d3a  movea 0xa6,r0,r17
ram:000a5d3e  movhi 0x200,r0,r1
ram:000a5d42  st.b r17,0x6[r1]
ram:000a5d46  movhi 0x100,r0,r10
ram:000a5d4a  ld.bu 0x0[r10],r10
ram:000a5d4e  movhi 0x100,r0,r10
ram:000a5d52  ld.bu 0x0[r10],r10
ram:000a5d56  mov 0x1,r16
ram:000a5d58  movhi 0x100,r0,r1
ram:000a5d5c  st.b r16,0x2561[r1]
ram:000a5d60  jmp [lp]
*/
