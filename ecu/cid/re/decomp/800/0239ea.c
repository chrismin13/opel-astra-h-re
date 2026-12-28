// adc_irq @ ram:000239ea  (488 bytes)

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
ram:000239ea  add -0x8,sp
ram:000239ec  st.w lp,0x4[sp]
ram:000239f0  st.w r29,0x0[sp]
ram:000239f4  mov 0x0,r29
ram:000239f6  mov 0x0,r10
ram:000239f8  mov 0x0,r6
ram:000239fa  jarl 0x000a7f54,lp
ram:000239fe  andi 0x80,r10,r17
ram:00023a02  cmp r0,r17
ram:00023a04  bne 0x00023a0a
ram:00023a06  jr 0x00023bc6
ram:00023a0a  LAB_ram_00023a0a: mov 0x10801c0,r14
ram:00023a10  addi 0x4,r14,r15
ram:00023a14  ld.w 0x0[r15],r16
ram:00023a18  andi 0x100,r16,r16
ram:00023a1c  cmp r0,r16
ram:00023a1e  be 0x00023a2c
ram:00023a20  clr1 0x5,-0xbde[r0]
ram:00023a24  clr1 0x5,-0xbbe[r0]
ram:00023a28  clr1 0x5,-0xbfe[r0]
ram:00023a2c  LAB_ram_00023a2c: mov 0x3,r6
ram:00023a2e  jarl 0x000a7f54,lp
ram:00023a32  mov r10,r29
ram:00023a34  mov r29,r13
ram:00023a36  mov r13,r12
ram:00023a38  shl 0x8,r12
ram:00023a3a  mov r12,r11
ram:00023a3c  zxh r11
ram:00023a3e  mov r11,r29
ram:00023a40  mov 0x2,r6
ram:00023a42  jarl 0x000a7f54,lp
ram:00023a46  andi 0xc0,r10,r10
ram:00023a4a  zxh r10
ram:00023a4c  mov r10,r17
ram:00023a4e  or r17,r29
ram:00023a50  zxh r29
ram:00023a52  mov r29,r16
ram:00023a54  mov r16,r15
ram:00023a56  sar 0x6,r15
ram:00023a58  mov r15,r14
ram:00023a5a  zxh r14
ram:00023a5c  mov r14,r29
ram:00023a5e  andi 0x3ff,r29,r29
ram:00023a62  zxh r29
ram:00023a64  movhi 0x108,r0,r11
ram:00023a68  ld.bu 0x3cf8[r11],r11
ram:00023a6c  mov r11,r12
ram:00023a6e  shl 0x1,r12
ram:00023a70  mov r12,r13
ram:00023a72  mov 0x1083d18,r17
ram:00023a78  mov r13,r10
ram:00023a7a  add r17,r10
ram:00023a7c  st.h r29,0x0[r10]
ram:00023a80  movhi 0x108,r0,r16
ram:00023a84  ld.bu 0x3cf9[r16],r16
ram:00023a88  cmp r0,r16
ram:00023a8a  be 0x00023ab4
ram:00023a8c  movhi 0x108,r0,r13
ram:00023a90  ld.bu 0x3cf8[r13],r13
ram:00023a94  mov r13,r14
ram:00023a96  shl 0x2,r14
ram:00023a98  mov r14,r15
ram:00023a9a  mov 0x1083d04,r11
ram:00023aa0  mov r15,r12
ram:00023aa2  add r11,r12
ram:00023aa4  movea 0x3e8,r0,r16
ram:00023aa8  mov r16,r17
ram:00023aaa  mulu r29,r17,r0
ram:00023aae  mov r17,r10
ram:00023ab0  st.w r10,0x0[r12]
ram:00023ab4  LAB_ram_00023ab4: movhi 0x108,r0,r14
ram:00023ab8  ld.bu 0x3cf8[r14],r14
ram:00023abc  mov 0x1083cfc,r13
ram:00023ac2  mov r14,r15
ram:00023ac4  add r13,r15
ram:00023ac6  ld.bu 0x0[r15],r12
ram:00023aca  cmp r0,r12
ram:00023acc  be 0x00023b2e
ram:00023ace  movhi 0x108,r0,r10
ram:00023ad2  ld.bu 0x3cf8[r10],r10
ram:00023ad6  mov 0x1083cfc,r17
ram:00023adc  mov r10,r11
ram:00023ade  add r17,r11
ram:00023ae0  ld.bu 0x0[r11],r16
ram:00023ae4  add -0x1,r16
ram:00023ae6  st.b r16,0x0[r11]
ram:00023aea  movhi 0x108,r0,r13
ram:00023aee  ld.bu 0x3cf8[r13],r13
ram:00023af2  mov r13,r14
ram:00023af4  shl 0x2,r14
ram:00023af6  mov r14,r15
ram:00023af8  mov 0x1083d04,r11
ram:00023afe  mov r15,r12
ram:00023b00  add r11,r12
ram:00023b02  movhi 0x108,r0,r16
ram:00023b06  ld.bu 0x3cf8[r16],r16
ram:00023b0a  mov r16,r17
ram:00023b0c  shl 0x1,r17
ram:00023b0e  mov r17,r10
ram:00023b10  mov 0x1083d18,r14
ram:00023b16  mov r10,r15
ram:00023b18  add r14,r15
ram:00023b1a  movea 0x3e8,r0,r10
ram:00023b1e  mov r10,r11
ram:00023b20  ld.hu 0x0[r15],r17
ram:00023b24  mulu r17,r11,r0
ram:00023b28  mov r11,r13
ram:00023b2a  st.w r13,0x0[r12]
ram:00023b2e  LAB_ram_00023b2e: movhi 0x108,r0,r16
ram:00023b32  ld.bu 0x3cf8[r16],r16
ram:00023b36  addi 0x1,r16,r15
ram:00023b3a  cmp 0x5,r15
ram:00023b3c  blt 0x00023b66
ram:00023b3e  movhi 0x108,r0,r1
ram:00023b42  st.b r0,0x3cf8[r1]
ram:00023b46  movhi 0x108,r0,r1
ram:00023b4a  st.b r0,0x3cf9[r1]
ram:00023b4e  mov 0x0,r6
ram:00023b50  jarl 0x000a7f54,lp
ram:00023b54  andi 0x7f,r10,r10
ram:00023b58  zxb r10
ram:00023b5a  mov r10,r14
ram:00023b5c  mov r14,r7
ram:00023b5e  mov 0x0,r6
ram:00023b60  jarl 0x000a7f28,lp
ram:00023b64  br 0x00023ba4
ram:00023b66  LAB_ram_00023b66: mov 0x1083cf8,r10
ram:00023b6c  ld.bu 0x0[r10],r13
ram:00023b70  add 0x1,r13
ram:00023b72  st.b r13,0x0[r10]
ram:00023b76  movhi 0x108,r0,r10
ram:00023b7a  ld.bu 0x3cf8[r10],r10
ram:00023b7e  mov r10,r11
ram:00023b80  shl 0x2,r11
ram:00023b82  mov r11,r12
ram:00023b84  mov 0xbc7f4,r16
ram:00023b8a  mov r12,r17
ram:00023b8c  add r16,r17
ram:00023b8e  ld.w 0x0[r17],r14
ram:00023b92  andi 0xf,r14,r15
ram:00023b96  mov r15,r13
ram:00023b98  zxb r13
ram:00023b9a  mov r13,r12
ram:00023b9c  mov r12,r7
ram:00023b9e  mov 0x1,r6
ram:00023ba0  jarl 0x000a7f28,lp
ram:00023ba4  LAB_ram_00023ba4: mov 0x10801c0,r17
ram:00023baa  addi 0x4,r17,r10
ram:00023bae  ld.w 0x0[r10],r11
ram:00023bb2  andi 0x100,r11,r11
ram:00023bb6  cmp r0,r11
ram:00023bb8  be 0x00023bc6
ram:00023bba  clr1 0x5,-0xbde[r0]
ram:00023bbe  clr1 0x5,-0xbbe[r0]
ram:00023bc2  set1 0x5,-0xbfe[r0]
ram:00023bc6  LAB_ram_00023bc6: ld.w 0x4[sp],lp
ram:00023bca  ld.w 0x0[sp],r29
ram:00023bce  add 0x8,sp
ram:00023bd0  jmp [lp]
*/
