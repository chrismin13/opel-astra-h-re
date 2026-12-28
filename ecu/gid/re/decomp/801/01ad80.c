// FUN_ram_0001ad80 @ ram:0001ad80  (108 bytes)

byte FUN_ram_0001ad80(ushort *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = (ushort)DAT_ram_0104597b << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_0104597c;
  bVar1 = DAT_ram_01045978 & 1;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001ad80  add -0xc,sp
ram:0001ad82  st.w lp,0x8[sp]
ram:0001ad86  st.w r28,0x4[sp]
ram:0001ad8a  st.w r29,0x0[sp]
ram:0001ad8e  mov r6,r29
ram:0001ad90  mov 0x0,r28
ram:0001ad92  jarl 0x0000a558,lp
ram:0001ad96  movhi 0x104,r0,r17
ram:0001ad9a  ld.bu 0x597b[r17],r17
ram:0001ad9e  mov r17,r16
ram:0001ada0  mov r16,r15
ram:0001ada2  shl 0x8,r15
ram:0001ada4  mov r15,r14
ram:0001ada6  zxh r14
ram:0001ada8  st.h r14,0x0[r29]
ram:0001adac  movhi 0x104,r0,r13
ram:0001adb0  ld.bu 0x597c[r13],r13
ram:0001adb4  mov r13,r12
ram:0001adb6  mov r12,r11
ram:0001adb8  ld.hu 0x0[r29],r10
ram:0001adbc  or r11,r10
ram:0001adbe  st.h r10,0x0[r29]
ram:0001adc2  movhi 0x104,r0,r17
ram:0001adc6  ld.bu 0x5978[r17],r17
ram:0001adca  andi 0x1,r17,r17
ram:0001adce  mov r17,r28
ram:0001add0  jarl 0x0000a526,lp
ram:0001add4  mov r28,r16
ram:0001add6  mov r16,r11
ram:0001add8  zxb r11
ram:0001adda  mov r11,r10
ram:0001addc  ld.w 0x8[sp],lp
ram:0001ade0  ld.w 0x0[sp],r29
ram:0001ade4  ld.w 0x4[sp],r28
ram:0001ade8  add 0xc,sp
ram:0001adea  jmp [lp]
*/
