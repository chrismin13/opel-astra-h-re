// FUN_ram_000bbf64 @ ram:000bbf64  (36 bytes)

void FUN_ram_000bbf64(void)

{
  DAT_ram_010454ec = 0;
  DAT_ram_010454e8 = DAT_ram_01002a18;
  DAT_ram_010454b0 = &DAT_ram_010454a4;
  FUN_ram_000b74ec();
  return;
}


/* ---- disassembly ----
ram:000bbf64  movhi 0x100,r0,r17
ram:000bbf68  ld.w 0x2a18[r17],r17
ram:000bbf6c  movhi 0x104,r0,r10
ram:000bbf70  movea 0x54a0,r10,r10
ram:000bbf74  st.h r0,0x4c[r10]
ram:000bbf78  st.w r17,0x48[r10]
ram:000bbf7c  movea 0x4,r10,r16
ram:000bbf80  st.w r16,0x10[r10]
ram:000bbf84  jr 0x000b74ec
*/
