// FUN_ram_0002ad54 @ ram:0002ad54  (222 bytes)

byte * FUN_ram_0002ad54(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bStack_12;
  undefined1 uStack_11;
  
  FUN_ram_00027224(&bStack_12,&uStack_11);
  bVar1 = 1;
  if (((DAT_ram_010459c9 & 0x20) != 0) && ((bStack_12 & 1) == 0)) {
    bVar1 = 0;
  }
  bVar1 = bStack_12 & 2 | ((DAT_ram_01045a08 & 0x24) == 0) << 5 | bVar1;
  if (bVar1 != 0) {
    DAT_ram_01045034 = DAT_ram_01045034 & 0xf7;
  }
  *param_2 = (byte)(((uint)DAT_ram_01045034 << 0x1c) >> 0x1f);
  *param_1 = bVar1;
  return param_1;
}


/* ---- disassembly ----
ram:0002ad54  addi -0x14,sp,sp
ram:0002ad58  st.w lp,0x10[sp]
ram:0002ad5c  st.w r27,0xc[sp]
ram:0002ad60  st.w r28,0x8[sp]
ram:0002ad64  st.w r29,0x4[sp]
ram:0002ad68  mov r6,r28
ram:0002ad6a  mov r7,r27
ram:0002ad6c  mov 0x0,r29
ram:0002ad6e  movea 0x2,sp,r6
ram:0002ad72  movea 0x3,sp,r7
ram:0002ad76  jarl 0x00027224,lp
ram:0002ad7a  ld.b 0x2[sp],r17
ram:0002ad7e  shl 0x1e,r17
ram:0002ad80  shr 0x1f,r17
ram:0002ad82  mov r29,r16
ram:0002ad84  movea 0xfd,r0,r18
ram:0002ad88  and r18,r16
ram:0002ad8a  andi 0x1,r17,r15
ram:0002ad8e  shl 0x1,r15
ram:0002ad90  or r15,r16
ram:0002ad92  mov r16,r29
ram:0002ad94  zxb r29
ram:0002ad96  movhi 0x104,r0,r13
ram:0002ad9a  ld.bu 0x5a08[r13],r13
ram:0002ad9e  andi 0x24,r13,r14
ram:0002ada2  cmp r0,r14
ram:0002ada4  setfe r11
ram:0002ada8  mov r29,r12
ram:0002adaa  movea 0xdf,r0,r18
ram:0002adae  and r18,r12
ram:0002adb0  andi 0x1,r11,r11
ram:0002adb4  shl 0x5,r11
ram:0002adb6  or r11,r12
ram:0002adb8  mov r12,r29
ram:0002adba  zxb r29
ram:0002adbc  mov 0x1,r11
ram:0002adbe  mov 0x10459b6,r17
ram:0002adc4  addi 0x13,r17,r10
ram:0002adc8  ld.bu 0x0[r10],r15
ram:0002adcc  andi 0x20,r15,r16
ram:0002add0  cmp r0,r16
ram:0002add2  be 0x0002addc
ram:0002add4  tst1 0x0,0x2[sp]
ram:0002add8  bne 0x0002addc
ram:0002adda  mov 0x0,r11
ram:0002addc  LAB_ram_0002addc: mov r11,r14
ram:0002adde  zxb r14
ram:0002ade0  mov r29,r13
ram:0002ade2  movea 0xfe,r0,r18
ram:0002ade6  and r18,r13
ram:0002ade8  andi 0x1,r14,r12
ram:0002adec  or r12,r13
ram:0002adee  mov r13,r29
ram:0002adf0  zxb r29
ram:0002adf2  mov r29,r11
ram:0002adf4  cmp r0,r11
ram:0002adf6  be 0x0002ae00
ram:0002adf8  movhi 0x104,r0,r1
ram:0002adfc  clr1 0x3,0x5034[r1]
ram:0002ae00  LAB_ram_0002ae00: movhi 0x104,r0,r10
ram:0002ae04  ld.bu 0x5034[r10],r10
ram:0002ae08  mov r10,r17
ram:0002ae0a  shl 0x1c,r17
ram:0002ae0c  shr 0x1f,r17
ram:0002ae0e  mov r17,r10
ram:0002ae10  st.b r10,0x0[r27]
ram:0002ae14  st.b r29,0x0[r28]
ram:0002ae18  mov r28,r11
ram:0002ae1a  mov r11,r10
ram:0002ae1c  ld.w 0x10[sp],lp
ram:0002ae20  ld.w 0x4[sp],r29
ram:0002ae24  ld.w 0x8[sp],r28
ram:0002ae28  ld.w 0xc[sp],r27
ram:0002ae2c  addi 0x14,sp,sp
ram:0002ae30  jmp [lp]
*/
