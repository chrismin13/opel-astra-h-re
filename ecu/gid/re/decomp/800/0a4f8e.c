// FUN_ram_000a4f8e @ ram:000a4f8e  (30 bytes)

undefined1 FUN_ram_000a4f8e(void)

{
  DAT_ram_02000006 = 0xa7;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a4f8e  movea 0xa7,r0,r17
ram:000a4f92  movhi 0x200,r0,r1
ram:000a4f96  st.b r17,0x6[r1]
ram:000a4f9a  movhi 0x100,r0,r10
ram:000a4f9e  ld.bu 0x0[r10],r10
ram:000a4fa2  movhi 0x100,r0,r10
ram:000a4fa6  ld.bu 0x0[r10],r10
ram:000a4faa  jmp [lp]
*/
