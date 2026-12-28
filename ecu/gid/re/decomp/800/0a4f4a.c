// FUN_ram_000a4f4a @ ram:000a4f4a  (38 bytes)

undefined1 FUN_ram_000a4f4a(void)

{
  DAT_ram_02000006 = 0xae;
  DAT_ram_0100255c = 0;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a4f4a  movea 0xae,r0,r17
ram:000a4f4e  movhi 0x200,r0,r1
ram:000a4f52  st.b r17,0x6[r1]
ram:000a4f56  movhi 0x100,r0,r10
ram:000a4f5a  ld.bu 0x0[r10],r10
ram:000a4f5e  movhi 0x100,r0,r10
ram:000a4f62  ld.bu 0x0[r10],r10
ram:000a4f66  movhi 0x100,r0,r1
ram:000a4f6a  st.b r0,0x255c[r1]
ram:000a4f6e  jmp [lp]
*/
