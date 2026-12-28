// FUN_ram_0002ad8c @ ram:0002ad8c  (222 bytes)

byte * FUN_ram_0002ad8c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bStack_12;
  undefined1 uStack_11;
  
  FUN_ram_0002725c(&bStack_12,&uStack_11);
  bVar1 = 1;
  if (((DAT_ram_010462f5 & 0x20) != 0) && ((bStack_12 & 1) == 0)) {
    bVar1 = 0;
  }
  bVar1 = bStack_12 & 2 | ((DAT_ram_01046334 & 0x24) == 0) << 5 | bVar1;
  if (bVar1 != 0) {
    DAT_ram_0104595c = DAT_ram_0104595c & 0xf7;
  }
  *param_2 = (byte)(((uint)DAT_ram_0104595c << 0x1c) >> 0x1f);
  *param_1 = bVar1;
  return param_1;
}


/* ---- disassembly ----
ram:0002ad8c  addi -0x14,sp,sp
ram:0002ad90  st.w lp,0x10[sp]
ram:0002ad94  st.w r27,0xc[sp]
ram:0002ad98  st.w r28,0x8[sp]
ram:0002ad9c  st.w r29,0x4[sp]
ram:0002ada0  mov r6,r28
ram:0002ada2  mov r7,r27
ram:0002ada4  mov 0x0,r29
ram:0002ada6  movea 0x2,sp,r6
ram:0002adaa  movea 0x3,sp,r7
ram:0002adae  jarl 0x0002725c,lp
ram:0002adb2  ld.b 0x2[sp],r17
ram:0002adb6  shl 0x1e,r17
ram:0002adb8  shr 0x1f,r17
ram:0002adba  mov r29,r16
ram:0002adbc  movea 0xfd,r0,r18
ram:0002adc0  and r18,r16
ram:0002adc2  andi 0x1,r17,r15
ram:0002adc6  shl 0x1,r15
ram:0002adc8  or r15,r16
ram:0002adca  mov r16,r29
ram:0002adcc  zxb r29
ram:0002adce  movhi 0x104,r0,r13
ram:0002add2  ld.bu 0x6334[r13],r13
ram:0002add6  andi 0x24,r13,r14
ram:0002adda  cmp r0,r14
ram:0002addc  setfe r11
ram:0002ade0  mov r29,r12
ram:0002ade2  movea 0xdf,r0,r18
ram:0002ade6  and r18,r12
ram:0002ade8  andi 0x1,r11,r11
ram:0002adec  shl 0x5,r11
ram:0002adee  or r11,r12
ram:0002adf0  mov r12,r29
ram:0002adf2  zxb r29
ram:0002adf4  mov 0x1,r11
ram:0002adf6  mov 0x10462e2,r17
ram:0002adfc  addi 0x13,r17,r10
ram:0002ae00  ld.bu 0x0[r10],r15
ram:0002ae04  andi 0x20,r15,r16
ram:0002ae08  cmp r0,r16
ram:0002ae0a  be 0x0002ae14
ram:0002ae0c  tst1 0x0,0x2[sp]
ram:0002ae10  bne 0x0002ae14
ram:0002ae12  mov 0x0,r11
ram:0002ae14  LAB_ram_0002ae14: mov r11,r14
ram:0002ae16  zxb r14
ram:0002ae18  mov r29,r13
ram:0002ae1a  movea 0xfe,r0,r18
ram:0002ae1e  and r18,r13
ram:0002ae20  andi 0x1,r14,r12
ram:0002ae24  or r12,r13
ram:0002ae26  mov r13,r29
ram:0002ae28  zxb r29
ram:0002ae2a  mov r29,r11
ram:0002ae2c  cmp r0,r11
ram:0002ae2e  be 0x0002ae38
ram:0002ae30  movhi 0x104,r0,r1
ram:0002ae34  clr1 0x3,0x595c[r1]
ram:0002ae38  LAB_ram_0002ae38: movhi 0x104,r0,r10
ram:0002ae3c  ld.bu 0x595c[r10],r10
ram:0002ae40  mov r10,r17
ram:0002ae42  shl 0x1c,r17
ram:0002ae44  shr 0x1f,r17
ram:0002ae46  mov r17,r10
ram:0002ae48  st.b r10,0x0[r27]
ram:0002ae4c  st.b r29,0x0[r28]
ram:0002ae50  mov r28,r11
ram:0002ae52  mov r11,r10
ram:0002ae54  ld.w 0x10[sp],lp
ram:0002ae58  ld.w 0x4[sp],r29
ram:0002ae5c  ld.w 0x8[sp],r28
ram:0002ae60  ld.w 0xc[sp],r27
ram:0002ae64  addi 0x14,sp,sp
ram:0002ae68  jmp [lp]
*/
