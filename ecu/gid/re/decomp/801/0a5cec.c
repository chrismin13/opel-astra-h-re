// FUN_ram_000a5cec @ ram:000a5cec  (40 bytes)

undefined1 FUN_ram_000a5cec(void)

{
  DAT_ram_02000006 = 0xaf;
  DAT_ram_01002560 = 1;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a5cec  movea 0xaf,r0,r17
ram:000a5cf0  movhi 0x200,r0,r1
ram:000a5cf4  st.b r17,0x6[r1]
ram:000a5cf8  movhi 0x100,r0,r10
ram:000a5cfc  ld.bu 0x0[r10],r10
ram:000a5d00  movhi 0x100,r0,r10
ram:000a5d04  ld.bu 0x0[r10],r10
ram:000a5d08  mov 0x1,r16
ram:000a5d0a  movhi 0x100,r0,r1
ram:000a5d0e  st.b r16,0x2560[r1]
ram:000a5d12  jmp [lp]
*/
