// adc_irq @ ram:000239fc  (488 bytes)

/* Conversion finished */

void adc_irq(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = adc_reg_get(0);
  if ((uVar1 & 0x80) != 0) {
    if ((DAT_ram_010801c4 & 0x100) != 0) {
      DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
      DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
      DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
    }
    uVar1 = adc_reg_get(3);
    uVar2 = adc_reg_get(2);
    iVar3 = (int)((uVar1 & 0xff) << 8 | uVar2 & 0xc0) >> 6;
    (&DAT_ram_01083d18)[DAT_ram_01083cf8] = (short)iVar3;
    if (DAT_ram_01083cf9 != '\0') {
      (&DAT_ram_01083d04)[DAT_ram_01083cf8] = iVar3 * 1000;
    }
    if ((&DAT_ram_01083cfc)[DAT_ram_01083cf8] != '\0') {
      (&DAT_ram_01083cfc)[DAT_ram_01083cf8] = (&DAT_ram_01083cfc)[DAT_ram_01083cf8] + -1;
      (&DAT_ram_01083d04)[DAT_ram_01083cf8] =
           (uint)(ushort)(&DAT_ram_01083d18)[DAT_ram_01083cf8] * 1000;
    }
    if (DAT_ram_01083cf8 + 1 < 5) {
      DAT_ram_01083cf8 = DAT_ram_01083cf8 + 1;
      adc_reg_set(1,(&adc_channels)[DAT_ram_01083cf8] & 0xf);
    }
    else {
      DAT_ram_01083cf8 = 0;
      DAT_ram_01083cf9 = '\0';
      uVar1 = adc_reg_get(0);
      adc_reg_set(0,uVar1 & 0x7f);
    }
    if ((DAT_ram_010801c4 & 0x100) != 0) {
      DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
      DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
      DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000239fc  add -0x8,sp
ram:000239fe  st.w lp,0x4[sp]
ram:00023a02  st.w r29,0x0[sp]
ram:00023a06  mov 0x0,r29
ram:00023a08  mov 0x0,r10
ram:00023a0a  mov 0x0,r6
ram:00023a0c  jarl 0x000a8e06,lp
ram:00023a10  andi 0x80,r10,r17
ram:00023a14  cmp r0,r17
ram:00023a16  bne 0x00023a1c
ram:00023a18  jr 0x00023bd8
ram:00023a1c  LAB_ram_00023a1c: mov 0x10801c0,r14
ram:00023a22  addi 0x4,r14,r15
ram:00023a26  ld.w 0x0[r15],r16
ram:00023a2a  andi 0x100,r16,r16
ram:00023a2e  cmp r0,r16
ram:00023a30  be 0x00023a3e
ram:00023a32  clr1 0x5,-0xbde[r0]
ram:00023a36  clr1 0x5,-0xbbe[r0]
ram:00023a3a  clr1 0x5,-0xbfe[r0]
ram:00023a3e  LAB_ram_00023a3e: mov 0x3,r6
ram:00023a40  jarl 0x000a8e06,lp
ram:00023a44  mov r10,r29
ram:00023a46  mov r29,r13
ram:00023a48  mov r13,r12
ram:00023a4a  shl 0x8,r12
ram:00023a4c  mov r12,r11
ram:00023a4e  zxh r11
ram:00023a50  mov r11,r29
ram:00023a52  mov 0x2,r6
ram:00023a54  jarl 0x000a8e06,lp
ram:00023a58  andi 0xc0,r10,r10
ram:00023a5c  zxh r10
ram:00023a5e  mov r10,r17
ram:00023a60  or r17,r29
ram:00023a62  zxh r29
ram:00023a64  mov r29,r16
ram:00023a66  mov r16,r15
ram:00023a68  sar 0x6,r15
ram:00023a6a  mov r15,r14
ram:00023a6c  zxh r14
ram:00023a6e  mov r14,r29
ram:00023a70  andi 0x3ff,r29,r29
ram:00023a74  zxh r29
ram:00023a76  movhi 0x108,r0,r11
ram:00023a7a  ld.bu 0x3cf8[r11],r11
ram:00023a7e  mov r11,r12
ram:00023a80  shl 0x1,r12
ram:00023a82  mov r12,r13
ram:00023a84  mov 0x1083d18,r17
ram:00023a8a  mov r13,r10
ram:00023a8c  add r17,r10
ram:00023a8e  st.h r29,0x0[r10]
ram:00023a92  movhi 0x108,r0,r16
ram:00023a96  ld.bu 0x3cf9[r16],r16
ram:00023a9a  cmp r0,r16
ram:00023a9c  be 0x00023ac6
ram:00023a9e  movhi 0x108,r0,r13
ram:00023aa2  ld.bu 0x3cf8[r13],r13
ram:00023aa6  mov r13,r14
ram:00023aa8  shl 0x2,r14
ram:00023aaa  mov r14,r15
ram:00023aac  mov 0x1083d04,r11
ram:00023ab2  mov r15,r12
ram:00023ab4  add r11,r12
ram:00023ab6  movea 0x3e8,r0,r16
ram:00023aba  mov r16,r17
ram:00023abc  mulu r29,r17,r0
ram:00023ac0  mov r17,r10
ram:00023ac2  st.w r10,0x0[r12]
ram:00023ac6  LAB_ram_00023ac6: movhi 0x108,r0,r14
ram:00023aca  ld.bu 0x3cf8[r14],r14
ram:00023ace  mov 0x1083cfc,r13
ram:00023ad4  mov r14,r15
ram:00023ad6  add r13,r15
ram:00023ad8  ld.bu 0x0[r15],r12
ram:00023adc  cmp r0,r12
ram:00023ade  be 0x00023b40
ram:00023ae0  movhi 0x108,r0,r10
ram:00023ae4  ld.bu 0x3cf8[r10],r10
ram:00023ae8  mov 0x1083cfc,r17
ram:00023aee  mov r10,r11
ram:00023af0  add r17,r11
ram:00023af2  ld.bu 0x0[r11],r16
ram:00023af6  add -0x1,r16
ram:00023af8  st.b r16,0x0[r11]
ram:00023afc  movhi 0x108,r0,r13
ram:00023b00  ld.bu 0x3cf8[r13],r13
ram:00023b04  mov r13,r14
ram:00023b06  shl 0x2,r14
ram:00023b08  mov r14,r15
ram:00023b0a  mov 0x1083d04,r11
ram:00023b10  mov r15,r12
ram:00023b12  add r11,r12
ram:00023b14  movhi 0x108,r0,r16
ram:00023b18  ld.bu 0x3cf8[r16],r16
ram:00023b1c  mov r16,r17
ram:00023b1e  shl 0x1,r17
ram:00023b20  mov r17,r10
ram:00023b22  mov 0x1083d18,r14
ram:00023b28  mov r10,r15
ram:00023b2a  add r14,r15
ram:00023b2c  movea 0x3e8,r0,r10
ram:00023b30  mov r10,r11
ram:00023b32  ld.hu 0x0[r15],r17
ram:00023b36  mulu r17,r11,r0
ram:00023b3a  mov r11,r13
ram:00023b3c  st.w r13,0x0[r12]
ram:00023b40  LAB_ram_00023b40: movhi 0x108,r0,r16
ram:00023b44  ld.bu 0x3cf8[r16],r16
ram:00023b48  addi 0x1,r16,r15
ram:00023b4c  cmp 0x5,r15
ram:00023b4e  blt 0x00023b78
ram:00023b50  movhi 0x108,r0,r1
ram:00023b54  st.b r0,0x3cf8[r1]
ram:00023b58  movhi 0x108,r0,r1
ram:00023b5c  st.b r0,0x3cf9[r1]
ram:00023b60  mov 0x0,r6
ram:00023b62  jarl 0x000a8e06,lp
ram:00023b66  andi 0x7f,r10,r10
ram:00023b6a  zxb r10
ram:00023b6c  mov r10,r14
ram:00023b6e  mov r14,r7
ram:00023b70  mov 0x0,r6
ram:00023b72  jarl 0x000a8dda,lp
ram:00023b76  br 0x00023bb6
ram:00023b78  LAB_ram_00023b78: mov 0x1083cf8,r10
ram:00023b7e  ld.bu 0x0[r10],r13
ram:00023b82  add 0x1,r13
ram:00023b84  st.b r13,0x0[r10]
ram:00023b88  movhi 0x108,r0,r10
ram:00023b8c  ld.bu 0x3cf8[r10],r10
ram:00023b90  mov r10,r11
ram:00023b92  shl 0x2,r11
ram:00023b94  mov r11,r12
ram:00023b96  mov 0xbd6a4,r16
ram:00023b9c  mov r12,r17
ram:00023b9e  add r16,r17
ram:00023ba0  ld.w 0x0[r17],r14
ram:00023ba4  andi 0xf,r14,r15
ram:00023ba8  mov r15,r13
ram:00023baa  zxb r13
ram:00023bac  mov r13,r12
ram:00023bae  mov r12,r7
ram:00023bb0  mov 0x1,r6
ram:00023bb2  jarl 0x000a8dda,lp
ram:00023bb6  LAB_ram_00023bb6: mov 0x10801c0,r17
ram:00023bbc  addi 0x4,r17,r10
ram:00023bc0  ld.w 0x0[r10],r11
ram:00023bc4  andi 0x100,r11,r11
ram:00023bc8  cmp r0,r11
ram:00023bca  be 0x00023bd8
ram:00023bcc  clr1 0x5,-0xbde[r0]
ram:00023bd0  clr1 0x5,-0xbbe[r0]
ram:00023bd4  set1 0x5,-0xbfe[r0]
ram:00023bd8  LAB_ram_00023bd8: ld.w 0x4[sp],lp
ram:00023bdc  ld.w 0x0[sp],r29
ram:00023be0  add 0x8,sp
ram:00023be2  jmp [lp]
*/
