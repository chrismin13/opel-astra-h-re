// FUN_ram_000a5d14 @ ram:000a5d14  (38 bytes)

undefined1 FUN_ram_000a5d14(void)

{
  DAT_ram_02000006 = 0xae;
  DAT_ram_01002560 = 0;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a5d14  movea 0xae,r0,r17
ram:000a5d18  movhi 0x200,r0,r1
ram:000a5d1c  st.b r17,0x6[r1]
ram:000a5d20  movhi 0x100,r0,r10
ram:000a5d24  ld.bu 0x0[r10],r10
ram:000a5d28  movhi 0x100,r0,r10
ram:000a5d2c  ld.bu 0x0[r10],r10
ram:000a5d30  movhi 0x100,r0,r1
ram:000a5d34  st.b r0,0x2560[r1]
ram:000a5d38  jmp [lp]
*/
