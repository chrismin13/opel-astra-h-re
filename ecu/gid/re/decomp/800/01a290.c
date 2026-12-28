// FUN_ram_0001a290 @ ram:0001a290  (84 bytes)

uint FUN_ram_0001a290(byte *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01045007 & 3;
  uVar1 = (uint)DAT_ram_01045007;
  FUN_ram_0000a526();
  return (uVar1 & 7) >> 2;
}


/* ---- disassembly ----
ram:0001a290  add -0xc,sp
ram:0001a292  st.w lp,0x8[sp]
ram:0001a296  st.w r28,0x4[sp]
ram:0001a29a  st.w r29,0x0[sp]
ram:0001a29e  mov r6,r28
ram:0001a2a0  mov 0x0,r29
ram:0001a2a2  jarl 0x0000a558,lp
ram:0001a2a6  movhi 0x104,r0,r17
ram:0001a2aa  ld.bu 0x5007[r17],r17
ram:0001a2ae  andi 0x3,r17,r17
ram:0001a2b2  st.b r17,0x0[r28]
ram:0001a2b6  movhi 0x104,r0,r16
ram:0001a2ba  ld.bu 0x5007[r16],r16
ram:0001a2be  mov r16,r15
ram:0001a2c0  shl 0x1d,r15
ram:0001a2c2  shr 0x1f,r15
ram:0001a2c4  mov r15,r16
ram:0001a2c6  mov r16,r29
ram:0001a2c8  jarl 0x0000a526,lp
ram:0001a2cc  mov r29,r14
ram:0001a2ce  mov r14,r11
ram:0001a2d0  zxb r11
ram:0001a2d2  mov r11,r10
ram:0001a2d4  ld.w 0x8[sp],lp
ram:0001a2d8  ld.w 0x0[sp],r29
ram:0001a2dc  ld.w 0x4[sp],r28
ram:0001a2e0  add 0xc,sp
ram:0001a2e2  jmp [lp]
*/
