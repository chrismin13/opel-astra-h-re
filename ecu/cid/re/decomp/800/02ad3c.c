// sig_4e0_b1_5 @ ram:0002ad3c  (176 bytes)

/* Reads 4E0 b1.5; status 0 = good */

byte * sig_4e0_b1_5(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d4c2b & 2;
  bVar3 = -1 < vn_rx_active;
  bVar1 = DAT_ram_010d4bd2 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41a5 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ad3c  mov 0x0,r9
ram:0002ad3e  mov 0x10d4c23,r16
ram:0002ad44  addi 0x8,r16,r17
ram:0002ad48  ld.bu 0x0[r17],r14
ram:0002ad4c  andi 0x2,r14,r15
ram:0002ad50  cmp r0,r15
ram:0002ad52  be 0x0002ad58
ram:0002ad54  mov 0x1,r10
ram:0002ad56  br 0x0002ad5a
ram:0002ad58  LAB_ram_0002ad58: mov 0x0,r10
ram:0002ad5a  LAB_ram_0002ad5a: mov r9,r13
ram:0002ad5c  movea 0xfd,r0,r18
ram:0002ad60  and r18,r13
ram:0002ad62  andi 0x1,r10,r12
ram:0002ad66  shl 0x1,r12
ram:0002ad68  or r12,r13
ram:0002ad6a  mov r13,r9
ram:0002ad6c  zxb r9
ram:0002ad6e  movhi 0x10d,r0,r10
ram:0002ad72  ld.bu 0x4c1c[r10],r10
ram:0002ad76  mov r10,r11
ram:0002ad78  shr 0x7,r11
ram:0002ad7a  mov r11,r17
ram:0002ad7c  zxb r17
ram:0002ad7e  andi 0x1,r17,r16
ram:0002ad82  cmp r0,r16
ram:0002ad84  setfe r10
ram:0002ad88  mov r9,r15
ram:0002ad8a  movea 0xdf,r0,r18
ram:0002ad8e  and r18,r15
ram:0002ad90  andi 0x1,r10,r14
ram:0002ad94  shl 0x5,r14
ram:0002ad96  or r14,r15
ram:0002ad98  mov r15,r9
ram:0002ad9a  zxb r9
ram:0002ad9c  mov 0x10d4bca,r12
ram:0002ada2  addi 0x8,r12,r13
ram:0002ada6  ld.bu 0x0[r13],r10
ram:0002adaa  mov r10,r11
ram:0002adac  shr 0x1,r11
ram:0002adae  mov r11,r17
ram:0002adb0  zxb r17
ram:0002adb2  andi 0x1,r17,r16
ram:0002adb6  cmp r0,r16
ram:0002adb8  setfe r10
ram:0002adbc  mov r9,r15
ram:0002adbe  movea 0xfe,r0,r18
ram:0002adc2  and r18,r15
ram:0002adc4  andi 0x1,r10,r14
ram:0002adc8  or r14,r15
ram:0002adca  mov r15,r9
ram:0002adcc  zxb r9
ram:0002adce  movhi 0x10d,r0,r13
ram:0002add2  ld.bu 0x41a5[r13],r13
ram:0002add6  mov r13,r12
ram:0002add8  shl 0x1a,r12
ram:0002adda  shr 0x1f,r12
ram:0002addc  mov r12,r13
ram:0002adde  st.b r13,0x0[r7]
ram:0002ade2  st.b r9,0x0[r6]
ram:0002ade6  mov r6,r11
ram:0002ade8  mov r11,r10
ram:0002adea  jmp [lp]
*/
