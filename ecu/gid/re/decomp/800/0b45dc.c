// FUN_ram_000b45dc @ ram:000b45dc  (42 bytes)

ulonglong FUN_ram_000b45dc(void)

{
  DAT_ram_02000002 = 0xae;
  DAT_ram_02000004 = 0xae;
  return (ulonglong)CONCAT14(DAT_ram_01000000,(uint)DAT_ram_01000000);
}


/* ---- disassembly ----
ram:000b45dc  movhi 0x100,r0,r10
ram:000b45e0  movea 0xae,r0,r17
ram:000b45e4  movhi 0x200,r0,r1
ram:000b45e8  st.b r17,0x2[r1]
ram:000b45ec  ld.bu 0x0[r10],r11
ram:000b45f0  ld.bu 0x0[r10],r11
ram:000b45f4  movhi 0x200,r0,r1
ram:000b45f8  st.b r17,0x4[r1]
ram:000b45fc  ld.bu 0x0[r10],r11
ram:000b4600  ld.bu 0x0[r10],r10
ram:000b4604  jmp [lp]
*/
