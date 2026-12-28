// FUN_ram_000bce24 @ ram:000bce24  (36 bytes)

void FUN_ram_000bce24(void)

{
  DAT_ram_01045e18 = 0;
  DAT_ram_01045e14 = DAT_ram_01002a1c;
  DAT_ram_01045ddc = &DAT_ram_01045dd0;
  FUN_ram_000b83ac();
  return;
}


/* ---- disassembly ----
ram:000bce24  movhi 0x100,r0,r17
ram:000bce28  ld.w 0x2a1c[r17],r17
ram:000bce2c  movhi 0x104,r0,r10
ram:000bce30  movea 0x5dcc,r10,r10
ram:000bce34  st.h r0,0x4c[r10]
ram:000bce38  st.w r17,0x48[r10]
ram:000bce3c  movea 0x4,r10,r16
ram:000bce40  st.w r16,0x10[r10]
ram:000bce44  jr 0x000b83ac
*/
