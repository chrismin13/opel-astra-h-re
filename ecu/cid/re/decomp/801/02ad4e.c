// sig_4e0_b1_5 @ ram:0002ad4e  (176 bytes)

/* Reads 4E0 b1.5; status 0 = good */

byte * sig_4e0_b1_5(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d5553 & 2;
  bVar3 = -1 < vn_rx_active;
  bVar1 = DAT_ram_010d54fa >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4acd << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ad4e  mov 0x0,r9
ram:0002ad50  mov 0x10d554b,r16
ram:0002ad56  addi 0x8,r16,r17
ram:0002ad5a  ld.bu 0x0[r17],r14
ram:0002ad5e  andi 0x2,r14,r15
ram:0002ad62  cmp r0,r15
ram:0002ad64  be 0x0002ad6a
ram:0002ad66  mov 0x1,r10
ram:0002ad68  br 0x0002ad6c
ram:0002ad6a  LAB_ram_0002ad6a: mov 0x0,r10
ram:0002ad6c  LAB_ram_0002ad6c: mov r9,r13
ram:0002ad6e  movea 0xfd,r0,r18
ram:0002ad72  and r18,r13
ram:0002ad74  andi 0x1,r10,r12
ram:0002ad78  shl 0x1,r12
ram:0002ad7a  or r12,r13
ram:0002ad7c  mov r13,r9
ram:0002ad7e  zxb r9
ram:0002ad80  movhi 0x10d,r0,r10
ram:0002ad84  ld.bu 0x5544[r10],r10
ram:0002ad88  mov r10,r11
ram:0002ad8a  shr 0x7,r11
ram:0002ad8c  mov r11,r17
ram:0002ad8e  zxb r17
ram:0002ad90  andi 0x1,r17,r16
ram:0002ad94  cmp r0,r16
ram:0002ad96  setfe r10
ram:0002ad9a  mov r9,r15
ram:0002ad9c  movea 0xdf,r0,r18
ram:0002ada0  and r18,r15
ram:0002ada2  andi 0x1,r10,r14
ram:0002ada6  shl 0x5,r14
ram:0002ada8  or r14,r15
ram:0002adaa  mov r15,r9
ram:0002adac  zxb r9
ram:0002adae  mov 0x10d54f2,r12
ram:0002adb4  addi 0x8,r12,r13
ram:0002adb8  ld.bu 0x0[r13],r10
ram:0002adbc  mov r10,r11
ram:0002adbe  shr 0x1,r11
ram:0002adc0  mov r11,r17
ram:0002adc2  zxb r17
ram:0002adc4  andi 0x1,r17,r16
ram:0002adc8  cmp r0,r16
ram:0002adca  setfe r10
ram:0002adce  mov r9,r15
ram:0002add0  movea 0xfe,r0,r18
ram:0002add4  and r18,r15
ram:0002add6  andi 0x1,r10,r14
ram:0002adda  or r14,r15
ram:0002addc  mov r15,r9
ram:0002adde  zxb r9
ram:0002ade0  movhi 0x10d,r0,r13
ram:0002ade4  ld.bu 0x4acd[r13],r13
ram:0002ade8  mov r13,r12
ram:0002adea  shl 0x1a,r12
ram:0002adec  shr 0x1f,r12
ram:0002adee  mov r12,r13
ram:0002adf0  st.b r13,0x0[r7]
ram:0002adf4  st.b r9,0x0[r6]
ram:0002adf8  mov r6,r11
ram:0002adfa  mov r11,r10
ram:0002adfc  jmp [lp]
*/
