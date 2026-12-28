// FUN_ram_000a5f2e @ ram:000a5f2e  (30 bytes)

undefined1 FUN_ram_000a5f2e(void)

{
  DAT_ram_02000006 = 0xa8;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a5f2e  movea 0xa8,r0,r17
ram:000a5f32  movhi 0x200,r0,r1
ram:000a5f36  st.b r17,0x6[r1]
ram:000a5f3a  movhi 0x100,r0,r10
ram:000a5f3e  ld.bu 0x0[r10],r10
ram:000a5f42  movhi 0x100,r0,r10
ram:000a5f46  ld.bu 0x0[r10],r10
ram:000a5f4a  jmp [lp]
*/
