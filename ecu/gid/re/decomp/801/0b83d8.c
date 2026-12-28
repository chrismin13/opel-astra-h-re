// FUN_ram_000b83d8 @ ram:000b83d8  (48 bytes)

byte FUN_ram_000b83d8(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = DAT_ram_01045dd8;
  uVar1 = DAT_ram_01045dcc;
  if (((DAT_ram_01045dd8 ^ param_1) & 4) != 0) {
    DAT_ram_01045dcc = DAT_ram_01045dcd;
    DAT_ram_01045dcd = uVar1;
  }
  DAT_ram_01045dd8 = param_1;
  return bVar2;
}


/* ---- disassembly ----
ram:000b83d8  movhi 0x104,r0,r10
ram:000b83dc  movea 0x5dcc,r10,r10
ram:000b83e0  ld.b 0xc[r10],r16
ram:000b83e4  andi 0xff,r16,r16
ram:000b83e8  mov r16,r11
ram:000b83ea  xor r6,r16
ram:000b83ec  shr 0x3,r16
ram:000b83ee  bnc 0x000b8400
ram:000b83f0  ld.b 0x1[r10],r14
ram:000b83f4  ld.b 0x0[r10],r12
ram:000b83f8  st.b r14,0x0[r10]
ram:000b83fc  st.b r12,0x1[r10]
ram:000b8400  LAB_ram_000b8400: st.b r6,0xc[r10]
ram:000b8404  mov r11,r10
ram:000b8406  jmp [lp]
*/
