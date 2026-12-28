// FUN_ram_000a4f22 @ ram:000a4f22  (40 bytes)

undefined1 FUN_ram_000a4f22(void)

{
  DAT_ram_02000006 = 0xaf;
  DAT_ram_0100255c = 1;
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a4f22  movea 0xaf,r0,r17
ram:000a4f26  movhi 0x200,r0,r1
ram:000a4f2a  st.b r17,0x6[r1]
ram:000a4f2e  movhi 0x100,r0,r10
ram:000a4f32  ld.bu 0x0[r10],r10
ram:000a4f36  movhi 0x100,r0,r10
ram:000a4f3a  ld.bu 0x0[r10],r10
ram:000a4f3e  mov 0x1,r16
ram:000a4f40  movhi 0x100,r0,r1
ram:000a4f44  st.b r16,0x255c[r1]
ram:000a4f48  jmp [lp]
*/
