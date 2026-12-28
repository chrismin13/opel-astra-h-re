// FUN_ram_000a4f70 @ ram:000a4f70  (30 bytes)

undefined1 FUN_ram_000a4f70(void)

{
  DAT_ram_02000006 = 0xa6;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a4f70  movea 0xa6,r0,r17
ram:000a4f74  movhi 0x200,r0,r1
ram:000a4f78  st.b r17,0x6[r1]
ram:000a4f7c  movhi 0x100,r0,r10
ram:000a4f80  ld.bu 0x0[r10],r10
ram:000a4f84  movhi 0x100,r0,r10
ram:000a4f88  ld.bu 0x0[r10],r10
ram:000a4f8c  jmp [lp]
*/
