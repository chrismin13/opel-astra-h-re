// FUN_ram_000a4b68 @ ram:000a4b68  (164 bytes)

void FUN_ram_000a4b68(void)

{
  DAT_ram_0104585d = DAT_ram_01041e14;
  DAT_ram_0104585e = DAT_ram_01041e15;
  if ((DAT_ram_01041e13 & 0x10) == 0) {
    DAT_ram_0104585c = DAT_ram_0104585c & 0xef;
  }
  else {
    DAT_ram_0104585c = DAT_ram_0104585c | 0x10;
  }
  DAT_ram_0104585c = DAT_ram_0104585c & 0xf0 | DAT_ram_01041e13 & 3 | DAT_ram_01041e13 & 0xc;
  FUN_ram_0000afe6(0x18);
  return;
}


/* ---- disassembly ----
ram:000a4b68  add -0x4,sp
ram:000a4b6a  st.w lp,0x0[sp]
ram:000a4b6e  movhi 0x104,r0,r17
ram:000a4b72  ld.bu 0x1e14[r17],r17
ram:000a4b76  movhi 0x104,r0,r1
ram:000a4b7a  st.b r17,0x585d[r1]
ram:000a4b7e  movhi 0x104,r0,r16
ram:000a4b82  ld.bu 0x1e15[r16],r16
ram:000a4b86  movhi 0x104,r0,r1
ram:000a4b8a  st.b r16,0x585e[r1]
ram:000a4b8e  movhi 0x104,r0,r1
ram:000a4b92  tst1 0x4,0x1e13[r1]
ram:000a4b96  be 0x000a4ba2
ram:000a4b98  movhi 0x104,r0,r1
ram:000a4b9c  set1 0x4,0x585c[r1]
ram:000a4ba0  br 0x000a4baa
ram:000a4ba2  LAB_ram_000a4ba2: movhi 0x104,r0,r1
ram:000a4ba6  clr1 0x4,0x585c[r1]
ram:000a4baa  LAB_ram_000a4baa: movhi 0x104,r0,r15
ram:000a4bae  ld.b 0x1e13[r15],r15
ram:000a4bb2  andi 0x3,r15,r15
ram:000a4bb6  movhi 0x104,r0,r14
ram:000a4bba  ld.b 0x585c[r14],r14
ram:000a4bbe  movea 0xfc,r0,r18
ram:000a4bc2  and r18,r14
ram:000a4bc4  andi 0x3,r15,r13
ram:000a4bc8  or r13,r14
ram:000a4bca  movhi 0x104,r0,r1
ram:000a4bce  st.b r14,0x585c[r1]
ram:000a4bd2  movhi 0x104,r0,r12
ram:000a4bd6  ld.b 0x1e13[r12],r12
ram:000a4bda  shl 0x1c,r12
ram:000a4bdc  shr 0x1e,r12
ram:000a4bde  movhi 0x104,r0,r11
ram:000a4be2  ld.b 0x585c[r11],r11
ram:000a4be6  movea 0xf3,r0,r18
ram:000a4bea  and r18,r11
ram:000a4bec  andi 0x3,r12,r10
ram:000a4bf0  shl 0x2,r10
ram:000a4bf2  or r10,r11
ram:000a4bf4  movhi 0x104,r0,r1
ram:000a4bf8  st.b r11,0x585c[r1]
ram:000a4bfc  movea 0x18,r0,r6
ram:000a4c00  jarl 0x0000afe6,lp
ram:000a4c04  ld.w 0x0[sp],lp
ram:000a4c08  add 0x4,sp
ram:000a4c0a  jmp [lp]
*/
