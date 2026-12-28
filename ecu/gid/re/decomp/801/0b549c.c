// FUN_ram_000b549c @ ram:000b549c  (42 bytes)

ulonglong FUN_ram_000b549c(void)

{
  DAT_ram_02000002 = 0xae;
  DAT_ram_02000004 = 0xae;
  return (ulonglong)CONCAT14(DAT_ram_01000000,(uint)DAT_ram_01000000);
}


/* ---- disassembly ----
ram:000b549c  movhi 0x100,r0,r10
ram:000b54a0  movea 0xae,r0,r17
ram:000b54a4  movhi 0x200,r0,r1
ram:000b54a8  st.b r17,0x2[r1]
ram:000b54ac  ld.bu 0x0[r10],r11
ram:000b54b0  ld.bu 0x0[r10],r11
ram:000b54b4  movhi 0x200,r0,r1
ram:000b54b8  st.b r17,0x4[r1]
ram:000b54bc  ld.bu 0x0[r10],r11
ram:000b54c0  ld.bu 0x0[r10],r10
ram:000b54c4  jmp [lp]
*/
