// FUN_ram_0001a1c2 @ ram:0001a1c2  (88 bytes)

uint FUN_ram_0001a1c2(byte *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = (byte)(((uint)DAT_ram_01045004 << 0x1b) >> 0x1f);
  uVar1 = (uint)DAT_ram_01045004;
  FUN_ram_0000a526();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:0001a1c2  add -0xc,sp
ram:0001a1c4  st.w lp,0x8[sp]
ram:0001a1c8  st.w r28,0x4[sp]
ram:0001a1cc  st.w r29,0x0[sp]
ram:0001a1d0  mov r6,r28
ram:0001a1d2  mov 0x0,r29
ram:0001a1d4  jarl 0x0000a558,lp
ram:0001a1d8  movhi 0x104,r0,r17
ram:0001a1dc  ld.bu 0x5004[r17],r17
ram:0001a1e0  mov r17,r16
ram:0001a1e2  shl 0x1b,r16
ram:0001a1e4  shr 0x1f,r16
ram:0001a1e6  mov r16,r17
ram:0001a1e8  st.b r17,0x0[r28]
ram:0001a1ec  movhi 0x104,r0,r15
ram:0001a1f0  ld.bu 0x5004[r15],r15
ram:0001a1f4  mov r15,r14
ram:0001a1f6  shl 0x1c,r14
ram:0001a1f8  shr 0x1f,r14
ram:0001a1fa  mov r14,r15
ram:0001a1fc  mov r15,r29
ram:0001a1fe  jarl 0x0000a526,lp
ram:0001a202  mov r29,r13
ram:0001a204  mov r13,r11
ram:0001a206  zxb r11
ram:0001a208  mov r11,r10
ram:0001a20a  ld.w 0x8[sp],lp
ram:0001a20e  ld.w 0x0[sp],r29
ram:0001a212  ld.w 0x4[sp],r28
ram:0001a216  add 0xc,sp
ram:0001a218  jmp [lp]
*/
