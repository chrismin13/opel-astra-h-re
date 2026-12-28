// FUN_ram_000a49d6 @ ram:000a49d6  (402 bytes)

void FUN_ram_000a49d6(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  if ((ushort)(&DAT_ram_01002484)[param_1 * 8] < 600) {
    DAT_ram_01041e13 = DAT_ram_01041e13 & 0xef;
    (&DAT_ram_01002486)[param_1 * 0x10] = 0;
  }
  else {
    DAT_ram_01041e13 = DAT_ram_01041e13 | 0x10;
  }
  bVar2 = ((&DAT_ram_01002490)[param_1 * 0x10] & 3) << 2;
  if ((&DAT_ram_01002490)[param_1 * 0x10] == '\0') {
    bVar2 = DAT_ram_01041e13 & 0xf0 | bVar2;
    bVar1 = DAT_ram_01041e13 & 0x10;
    DAT_ram_01041e13 = bVar2 | *(int *)(&DAT_ram_0100248c + param_1 * 0x10) == 0;
    if (bVar1 != 0) {
      DAT_ram_01041e13 = bVar2;
    }
  }
  else {
    DAT_ram_01041e13 = DAT_ram_01041e13 & 0xf0 | bVar2;
  }
  DAT_ram_01041e14 = (&DAT_ram_01002488)[param_1 * 0x10];
  if ((&DAT_ram_01002490)[param_1 * 0x10] == '\0') {
    if ((ushort)(&DAT_ram_01002484)[param_1 * 8] < 0x100) {
      DAT_ram_01041e15 = (undefined1)(&DAT_ram_01002484)[param_1 * 8];
    }
    else {
      DAT_ram_01041e15 = 0xff;
    }
  }
  else {
    DAT_ram_01041e15 = (&DAT_ram_0100248c)[param_1 * 0x10];
  }
  return;
}


/* ---- disassembly ----
ram:000a49d6  mov r6,r16
ram:000a49d8  shl 0x4,r16
ram:000a49da  mov r16,r17
ram:000a49dc  mov 0x1002484,r14
ram:000a49e2  mov r17,r15
ram:000a49e4  add r14,r15
ram:000a49e6  ld.hu 0x0[r15],r13
ram:000a49ea  addi -0x258,r13,r0
ram:000a49ee  bnc 0x000a49fa
ram:000a49f0  movhi 0x104,r0,r1
ram:000a49f4  set1 0x4,0x1e13[r1]
ram:000a49f8  br 0x000a4a16
ram:000a49fa  LAB_ram_000a49fa: movhi 0x104,r0,r1
ram:000a49fe  clr1 0x4,0x1e13[r1]
ram:000a4a02  mov r6,r11
ram:000a4a04  shl 0x4,r11
ram:000a4a06  mov r11,r12
ram:000a4a08  mov 0x1002484,r17
ram:000a4a0e  mov r12,r10
ram:000a4a10  add r17,r10
ram:000a4a12  st.b r0,0x2[r10]
ram:000a4a16  LAB_ram_000a4a16: mov r6,r15
ram:000a4a18  shl 0x4,r15
ram:000a4a1a  mov r15,r16
ram:000a4a1c  mov 0x1002484,r13
ram:000a4a22  mov r16,r14
ram:000a4a24  add r13,r14
ram:000a4a26  ld.bu 0xc[r14],r12
ram:000a4a2a  movhi 0x104,r0,r11
ram:000a4a2e  ld.b 0x1e13[r11],r11
ram:000a4a32  movea 0xf3,r0,r18
ram:000a4a36  and r18,r11
ram:000a4a38  andi 0x3,r12,r10
ram:000a4a3c  shl 0x2,r10
ram:000a4a3e  or r10,r11
ram:000a4a40  movhi 0x104,r0,r1
ram:000a4a44  st.b r11,0x1e13[r1]
ram:000a4a48  mov r6,r16
ram:000a4a4a  shl 0x4,r16
ram:000a4a4c  mov r16,r17
ram:000a4a4e  mov 0x1002484,r14
ram:000a4a54  mov r17,r15
ram:000a4a56  add r14,r15
ram:000a4a58  ld.bu 0xc[r15],r13
ram:000a4a5c  cmp r0,r13
ram:000a4a5e  bne 0x000a4abc
ram:000a4a60  mov r6,r11
ram:000a4a62  shl 0x4,r11
ram:000a4a64  mov r11,r12
ram:000a4a66  mov 0x1002484,r17
ram:000a4a6c  mov r12,r10
ram:000a4a6e  add r17,r10
ram:000a4a70  ld.w 0x8[r10],r16
ram:000a4a74  cmp r0,r16
ram:000a4a76  bne 0x000a4a7c
ram:000a4a78  mov 0x1,r10
ram:000a4a7a  br 0x000a4a7e
ram:000a4a7c  LAB_ram_000a4a7c: mov 0x0,r10
ram:000a4a7e  LAB_ram_000a4a7e: movhi 0x104,r0,r15
ram:000a4a82  ld.b 0x1e13[r15],r15
ram:000a4a86  movea 0xfc,r0,r18
ram:000a4a8a  and r18,r15
ram:000a4a8c  andi 0x3,r10,r14
ram:000a4a90  or r14,r15
ram:000a4a92  movhi 0x104,r0,r1
ram:000a4a96  st.b r15,0x1e13[r1]
ram:000a4a9a  movhi 0x104,r0,r1
ram:000a4a9e  tst1 0x4,0x1e13[r1]
ram:000a4aa2  be 0x000a4ad2
ram:000a4aa4  movhi 0x104,r0,r13
ram:000a4aa8  ld.b 0x1e13[r13],r13
ram:000a4aac  movea 0xfc,r0,r18
ram:000a4ab0  and r18,r13
ram:000a4ab2  movhi 0x104,r0,r1
ram:000a4ab6  st.b r13,0x1e13[r1]
ram:000a4aba  br 0x000a4ad2
ram:000a4abc  LAB_ram_000a4abc: movhi 0x104,r0,r11
ram:000a4ac0  ld.b 0x1e13[r11],r11
ram:000a4ac4  movea 0xfc,r0,r18
ram:000a4ac8  and r18,r11
ram:000a4aca  movhi 0x104,r0,r1
ram:000a4ace  st.b r11,0x1e13[r1]
ram:000a4ad2  LAB_ram_000a4ad2: mov r6,r16
ram:000a4ad4  shl 0x4,r16
ram:000a4ad6  mov r16,r17
ram:000a4ad8  mov 0x1002484,r14
ram:000a4ade  mov r17,r15
ram:000a4ae0  add r14,r15
ram:000a4ae2  ld.bu 0x4[r15],r13
ram:000a4ae6  movhi 0x104,r0,r1
ram:000a4aea  st.b r13,0x1e14[r1]
ram:000a4aee  mov r6,r11
ram:000a4af0  shl 0x4,r11
ram:000a4af2  mov r11,r12
ram:000a4af4  mov 0x1002484,r17
ram:000a4afa  mov r12,r10
ram:000a4afc  add r17,r10
ram:000a4afe  ld.bu 0xc[r10],r16
ram:000a4b02  cmp r0,r16
ram:000a4b04  bne 0x000a4b4a
ram:000a4b06  mov r6,r14
ram:000a4b08  shl 0x4,r14
ram:000a4b0a  mov r14,r15
ram:000a4b0c  mov 0x1002484,r12
ram:000a4b12  mov r15,r13
ram:000a4b14  add r12,r13
ram:000a4b16  ld.hu 0x0[r13],r11
ram:000a4b1a  addi -0x100,r11,r0
ram:000a4b1e  bnc 0x000a4b26
ram:000a4b20  movea 0xff,r0,r10
ram:000a4b24  br 0x000a4b40
ram:000a4b26  LAB_ram_000a4b26: mov r6,r17
ram:000a4b28  shl 0x4,r17
ram:000a4b2a  mov r17,r10
ram:000a4b2c  mov 0x1002484,r15
ram:000a4b32  mov r10,r16
ram:000a4b34  add r15,r16
ram:000a4b36  ld.hu 0x0[r16],r14
ram:000a4b3a  mov r14,r13
ram:000a4b3c  zxb r13
ram:000a4b3e  mov r13,r10
ram:000a4b40  LAB_ram_000a4b40: movhi 0x104,r0,r1
ram:000a4b44  st.b r10,0x1e15[r1]
ram:000a4b48  br 0x000a4b66
ram:000a4b4a  LAB_ram_000a4b4a: mov r6,r11
ram:000a4b4c  shl 0x4,r11
ram:000a4b4e  mov r11,r12
ram:000a4b50  mov 0x1002484,r17
ram:000a4b56  mov r12,r10
ram:000a4b58  add r17,r10
ram:000a4b5a  ld.bu 0x8[r10],r16
ram:000a4b5e  movhi 0x104,r0,r1
ram:000a4b62  st.b r16,0x1e15[r1]
ram:000a4b66  LAB_ram_000a4b66: jmp [lp]
*/
