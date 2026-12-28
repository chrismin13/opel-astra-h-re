// fmt_hex @ ram:000b78a4  (64 bytes)

/* Hexadecimal digits */

void fmt_hex(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int unaff_gp;
  
  bVar1 = *(byte *)(param_1 + 0x1b);
  for (; param_2 != 0; param_2 = param_2 >> 4) {
    *(byte *)(param_3 + -1) = *(byte *)((param_2 & 0xf) + unaff_gp + -0x4de6) | bVar1 & 0x20;
    param_3 = param_3 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b78a4  add -0x8,sp
ram:000b78a6  st.w lp,0x4[sp]
ram:000b78aa  st.w r28,0x0[sp]
ram:000b78ae  ld.b 0x1b[r6],r12
ram:000b78b2  mov r8,r10
ram:000b78b4  mov sp,r28
ram:000b78b6  andi 0x20,r12,r6
ram:000b78ba  br 0x000b78d4
ram:000b78bc  LAB_ram_000b78bc: andi 0xf,r7,r11
ram:000b78c0  movhi 0x0,gp,r9
ram:000b78c4  add r9,r11
ram:000b78c6  ld.b -0x4de6[r11],r8
ram:000b78ca  shr 0x4,r7
ram:000b78cc  or r6,r8
ram:000b78ce  st.b r8,-0x1[r10]
ram:000b78d2  add -0x1,r10
ram:000b78d4  LAB_ram_000b78d4: cmp r0,r7
ram:000b78d6  bne 0x000b78bc
ram:000b78d8  ld.w 0x4[sp],lp
ram:000b78dc  ld.w 0x0[sp],r28
ram:000b78e0  add 0x8,sp
ram:000b78e2  jmp [lp]
*/
