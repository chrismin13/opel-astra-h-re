// FUN_ram_0001a060 @ ram:0001a060  (84 bytes)

uint FUN_ram_0001a060(byte *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01045918 & 7;
  uVar1 = (uint)DAT_ram_01045918;
  FUN_ram_0000a526();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:0001a060  add -0xc,sp
ram:0001a062  st.w lp,0x8[sp]
ram:0001a066  st.w r28,0x4[sp]
ram:0001a06a  st.w r29,0x0[sp]
ram:0001a06e  mov r6,r28
ram:0001a070  mov 0x0,r29
ram:0001a072  jarl 0x0000a558,lp
ram:0001a076  movhi 0x104,r0,r17
ram:0001a07a  ld.bu 0x5918[r17],r17
ram:0001a07e  andi 0x7,r17,r17
ram:0001a082  st.b r17,0x0[r28]
ram:0001a086  movhi 0x104,r0,r16
ram:0001a08a  ld.bu 0x5918[r16],r16
ram:0001a08e  mov r16,r15
ram:0001a090  shl 0x1c,r15
ram:0001a092  shr 0x1f,r15
ram:0001a094  mov r15,r16
ram:0001a096  mov r16,r29
ram:0001a098  jarl 0x0000a526,lp
ram:0001a09c  mov r29,r14
ram:0001a09e  mov r14,r11
ram:0001a0a0  zxb r11
ram:0001a0a2  mov r11,r10
ram:0001a0a4  ld.w 0x8[sp],lp
ram:0001a0a8  ld.w 0x0[sp],r29
ram:0001a0ac  ld.w 0x4[sp],r28
ram:0001a0b0  add 0xc,sp
ram:0001a0b2  jmp [lp]
*/
