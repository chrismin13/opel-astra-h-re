// FUN_ram_0001a4a4 @ ram:0001a4a4  (88 bytes)

uint FUN_ram_0001a4a4(byte *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = (byte)(((uint)DAT_ram_01045939 << 0x1b) >> 0x1f);
  uVar1 = (uint)DAT_ram_01045939;
  FUN_ram_0000a526();
  return (uVar1 & 0x3f) >> 5;
}


/* ---- disassembly ----
ram:0001a4a4  add -0xc,sp
ram:0001a4a6  st.w lp,0x8[sp]
ram:0001a4aa  st.w r28,0x4[sp]
ram:0001a4ae  st.w r29,0x0[sp]
ram:0001a4b2  mov r6,r28
ram:0001a4b4  mov 0x0,r29
ram:0001a4b6  jarl 0x0000a558,lp
ram:0001a4ba  movhi 0x104,r0,r17
ram:0001a4be  ld.bu 0x5939[r17],r17
ram:0001a4c2  mov r17,r16
ram:0001a4c4  shl 0x1b,r16
ram:0001a4c6  shr 0x1f,r16
ram:0001a4c8  mov r16,r17
ram:0001a4ca  st.b r17,0x0[r28]
ram:0001a4ce  movhi 0x104,r0,r15
ram:0001a4d2  ld.bu 0x5939[r15],r15
ram:0001a4d6  mov r15,r14
ram:0001a4d8  shl 0x1a,r14
ram:0001a4da  shr 0x1f,r14
ram:0001a4dc  mov r14,r15
ram:0001a4de  mov r15,r29
ram:0001a4e0  jarl 0x0000a526,lp
ram:0001a4e4  mov r29,r13
ram:0001a4e6  mov r13,r11
ram:0001a4e8  zxb r11
ram:0001a4ea  mov r11,r10
ram:0001a4ec  ld.w 0x8[sp],lp
ram:0001a4f0  ld.w 0x0[sp],r29
ram:0001a4f4  ld.w 0x4[sp],r28
ram:0001a4f8  add 0xc,sp
ram:0001a4fa  jmp [lp]
*/
