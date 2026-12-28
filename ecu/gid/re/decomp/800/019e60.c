// FUN_ram_00019e60 @ ram:00019e60  (80 bytes)

byte FUN_ram_00019e60(undefined1 *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01044fec;
  bVar1 = DAT_ram_01044fe9 >> 7;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:00019e60  add -0xc,sp
ram:00019e62  st.w lp,0x8[sp]
ram:00019e66  st.w r28,0x4[sp]
ram:00019e6a  st.w r29,0x0[sp]
ram:00019e6e  mov r6,r28
ram:00019e70  mov 0x0,r29
ram:00019e72  jarl 0x0000a558,lp
ram:00019e76  movhi 0x104,r0,r17
ram:00019e7a  ld.bu 0x4fec[r17],r17
ram:00019e7e  st.b r17,0x0[r28]
ram:00019e82  movhi 0x104,r0,r16
ram:00019e86  ld.bu 0x4fe9[r16],r16
ram:00019e8a  mov r16,r15
ram:00019e8c  shl 0x18,r15
ram:00019e8e  shr 0x1f,r15
ram:00019e90  mov r15,r16
ram:00019e92  mov r16,r29
ram:00019e94  jarl 0x0000a526,lp
ram:00019e98  mov r29,r14
ram:00019e9a  mov r14,r11
ram:00019e9c  zxb r11
ram:00019e9e  mov r11,r10
ram:00019ea0  ld.w 0x8[sp],lp
ram:00019ea4  ld.w 0x0[sp],r29
ram:00019ea8  ld.w 0x4[sp],r28
ram:00019eac  add 0xc,sp
ram:00019eae  jmp [lp]
*/
