// Key_Init @ ram:000a0b1e  (588 bytes)

/* Key table, steering wheel table, key groups */

void Key_Init(void)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  DAT_ram_010c2400 = log_get_module(7);
  alarm_register(0xb6,0,0xd);
  alarm_register(0xb7,0,0xd);
  alarm_register(0xb8,0,0xd);
  alarm_register(0xb9,0,0xd);
  alarm_register(0xba,0,0xd);
  alarm_register(0xbb,0,0xd);
  alarm_register(0xbc,0,0xd);
  alarm_register(0xbd,0,0xd);
  alarm_register(0xbe,0,0xd);
  log_get_module(7);
  memcpy(&DAT_ram_010c2414,&key_table,0x280);
  uVar2 = 0;
  do {
    if (*(int *)(&DAT_ram_010c241c + (short)uVar2 * 0x14) == 0) {
      *(undefined4 *)(&DAT_ram_010c2418 + (short)uVar2 * 0x14) = 2;
    }
    else if (*(int *)(&DAT_ram_010c241c + (short)uVar2 * 0x14) == 1) {
      (&DAT_ram_010c2418)[(short)uVar2 * 0x14] = 0;
    }
    else {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("Unknown key type when initializing key array");
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  uVar3 = 0;
  do {
    (&DAT_ram_01082866)[uVar3 * 0x10] = 0;
    if ((&DAT_ram_01082870)[uVar3 * 0x10] == '\0') {
      *(undefined4 *)(&DAT_ram_0108286c + uVar3 * 0x10) = 2;
    }
    else if ((&DAT_ram_01082870)[uVar3 * 0x10] == '\x02') {
      (&DAT_ram_0108286c)[uVar3 * 0x10] = 0;
      (&DAT_ram_01082864)[uVar3 * 8] = 0;
    }
    else {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("Unknown key type when initializing swc-buttons array");
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 7);
  memcpy(&key_group_state,&key_groups,0x134);
  iVar1 = cfg_e0_bit0();
  if (iVar1 != 0) {
    DAT_ram_010c271c = 6;
    DAT_ram_010c2720 = 0x7e;
    DAT_ram_010c2724 = 0x7e;
    DAT_ram_010c2728 = 1;
    Key_SetEhu2Mode(1);
  }
  DAT_ram_010c2408 = 0;
  DAT_ram_010c2409 = 0;
  DAT_ram_010c2404 = 0;
  DAT_ram_010c240a = 0;
  memset(&key_seen_bits,0,3);
  return;
}


/* ---- disassembly ----
ram:000a0b1e  add -0x8,sp
ram:000a0b20  st.w lp,0x4[sp]
ram:000a0b24  st.w r29,0x0[sp]
ram:000a0b28  mov 0x7,r6
ram:000a0b2a  jarl 0x0002e140,lp
ram:000a0b2e  movhi 0x10c,r0,r1
ram:000a0b32  st.w r10,0x2400[r1]
ram:000a0b36  movea 0xb6,r0,r6
ram:000a0b3a  mov 0x0,r7
ram:000a0b3c  mov 0xd,r8
ram:000a0b3e  jarl 0x00039650,lp
ram:000a0b42  movea 0xb7,r0,r6
ram:000a0b46  mov 0x0,r7
ram:000a0b48  mov 0xd,r8
ram:000a0b4a  jarl 0x00039650,lp
ram:000a0b4e  movea 0xb8,r0,r6
ram:000a0b52  mov 0x0,r7
ram:000a0b54  mov 0xd,r8
ram:000a0b56  jarl 0x00039650,lp
ram:000a0b5a  movea 0xb9,r0,r6
ram:000a0b5e  mov 0x0,r7
ram:000a0b60  mov 0xd,r8
ram:000a0b62  jarl 0x00039650,lp
ram:000a0b66  movea 0xba,r0,r6
ram:000a0b6a  mov 0x0,r7
ram:000a0b6c  mov 0xd,r8
ram:000a0b6e  jarl 0x00039650,lp
ram:000a0b72  movea 0xbb,r0,r6
ram:000a0b76  mov 0x0,r7
ram:000a0b78  mov 0xd,r8
ram:000a0b7a  jarl 0x00039650,lp
ram:000a0b7e  movea 0xbc,r0,r6
ram:000a0b82  mov 0x0,r7
ram:000a0b84  mov 0xd,r8
ram:000a0b86  jarl 0x00039650,lp
ram:000a0b8a  movea 0xbd,r0,r6
ram:000a0b8e  mov 0x0,r7
ram:000a0b90  mov 0xd,r8
ram:000a0b92  jarl 0x00039650,lp
ram:000a0b96  movea 0xbe,r0,r6
ram:000a0b9a  mov 0x0,r7
ram:000a0b9c  mov 0xd,r8
ram:000a0b9e  jarl 0x00039650,lp
ram:000a0ba2  mov 0x7,r6
ram:000a0ba4  jarl 0x0002e140,lp
ram:000a0ba8  mov 0x10c2414,r6
ram:000a0bae  mov 0xd72f8,r7
ram:000a0bb4  movea 0x280,r0,r8
ram:000a0bb8  jarl 0x000aacf8,lp
ram:000a0bbc  mov 0x0,r29
ram:000a0bbe  LAB_ram_000a0bbe: mov r29,r17
ram:000a0bc0  sxh r17
ram:000a0bc2  mulhi 0x14,r17,r16
ram:000a0bc6  mov 0x10c2414,r14
ram:000a0bcc  mov r16,r15
ram:000a0bce  add r14,r15
ram:000a0bd0  ld.w 0x8[r15],r10
ram:000a0bd4  cmp 0x1,r10
ram:000a0bd6  bc 0x000a0bdc
ram:000a0bd8  be 0x000a0bf6
ram:000a0bda  br 0x000a0c0e
ram:000a0bdc  LAB_ram_000a0bdc: mov r29,r13
ram:000a0bde  sxh r13
ram:000a0be0  mulhi 0x14,r13,r12
ram:000a0be4  mov 0x10c2414,r10
ram:000a0bea  mov r12,r11
ram:000a0bec  add r10,r11
ram:000a0bee  mov 0x2,r17
ram:000a0bf0  st.w r17,0x4[r11]
ram:000a0bf4  br 0x000a0c26
ram:000a0bf6  LAB_ram_000a0bf6: mov r29,r16
ram:000a0bf8  sxh r16
ram:000a0bfa  mulhi 0x14,r16,r15
ram:000a0bfe  mov 0x10c2414,r13
ram:000a0c04  mov r15,r14
ram:000a0c06  add r13,r14
ram:000a0c08  st.b r0,0x4[r14]
ram:000a0c0c  br 0x000a0c26
ram:000a0c0e  LAB_ram_000a0c0e: movhi 0x10c,r0,r6
ram:000a0c12  ld.w 0x2400[r6],r6
ram:000a0c16  mov 0x1,r7
ram:000a0c18  jarl 0x0002e1d4,lp
ram:000a0c1c  mov 0xd76ac,r6
ram:000a0c22  jarl 0x0002e230,lp
ram:000a0c26  LAB_ram_000a0c26: add 0x1,r29
ram:000a0c28  zxh r29
ram:000a0c2a  mov r29,r12
ram:000a0c2c  addi -0x20,r12,r0
ram:000a0c30  bnc 0x000a0bbe
ram:000a0c32  mov 0x0,r29
ram:000a0c34  LAB_ram_000a0c34: mov r29,r10
ram:000a0c36  shl 0x4,r10
ram:000a0c38  mov r10,r11
ram:000a0c3a  mov 0x1082864,r16
ram:000a0c40  mov r11,r17
ram:000a0c42  add r16,r17
ram:000a0c44  st.b r0,0x2[r17]
ram:000a0c48  mov r29,r14
ram:000a0c4a  shl 0x4,r14
ram:000a0c4c  mov r14,r15
ram:000a0c4e  mov 0x1082864,r12
ram:000a0c54  mov r15,r13
ram:000a0c56  add r12,r13
ram:000a0c58  ld.bu 0xc[r13],r10
ram:000a0c5c  cmp r0,r10
ram:000a0c5e  be 0x000a0c66
ram:000a0c60  cmp 0x2,r10
ram:000a0c62  be 0x000a0c7e
ram:000a0c64  br 0x000a0ca8
ram:000a0c66  LAB_ram_000a0c66: mov r29,r10
ram:000a0c68  shl 0x4,r10
ram:000a0c6a  mov r10,r11
ram:000a0c6c  mov 0x1082864,r16
ram:000a0c72  mov r11,r17
ram:000a0c74  add r16,r17
ram:000a0c76  mov 0x2,r15
ram:000a0c78  st.w r15,0x8[r17]
ram:000a0c7c  br 0x000a0cc0
ram:000a0c7e  LAB_ram_000a0c7e: mov r29,r13
ram:000a0c80  shl 0x4,r13
ram:000a0c82  mov r13,r14
ram:000a0c84  mov 0x1082864,r11
ram:000a0c8a  mov r14,r12
ram:000a0c8c  add r11,r12
ram:000a0c8e  st.b r0,0x8[r12]
ram:000a0c92  mov r29,r17
ram:000a0c94  shl 0x4,r17
ram:000a0c96  mov r17,r10
ram:000a0c98  mov 0x1082864,r15
ram:000a0c9e  mov r10,r16
ram:000a0ca0  add r15,r16
ram:000a0ca2  st.h r0,0x0[r16]
ram:000a0ca6  br 0x000a0cc0
ram:000a0ca8  LAB_ram_000a0ca8: movhi 0x10c,r0,r6
ram:000a0cac  ld.w 0x2400[r6],r6
ram:000a0cb0  mov 0x1,r7
ram:000a0cb2  jarl 0x0002e1d4,lp
ram:000a0cb6  mov 0xd76dc,r6
ram:000a0cbc  jarl 0x0002e230,lp
ram:000a0cc0  LAB_ram_000a0cc0: add 0x1,r29
ram:000a0cc2  zxh r29
ram:000a0cc4  mov r29,r14
ram:000a0cc6  cmp 0x7,r14
ram:000a0cc8  bc 0x000a0c34
ram:000a0cca  mov 0x10c2694,r6
ram:000a0cd0  mov 0xd7578,r7
ram:000a0cd6  movea 0x134,r0,r8
ram:000a0cda  jarl 0x000aacf8,lp
ram:000a0cde  jarl 0x000392aa,lp
ram:000a0ce2  cmp r0,r10
ram:000a0ce4  be 0x000a0d30
ram:000a0ce6  mov 0x10c2694,r12
ram:000a0cec  addi 0x84,r12,r13
ram:000a0cf0  mov 0x6,r11
ram:000a0cf2  st.w r11,0x4[r13]
ram:000a0cf6  mov 0x10c2694,r17
ram:000a0cfc  addi 0x84,r17,r10
ram:000a0d00  movea 0x7e,r0,r16
ram:000a0d04  st.w r16,0x8[r10]
ram:000a0d08  mov 0x10c2694,r14
ram:000a0d0e  addi 0x84,r14,r15
ram:000a0d12  movea 0x7e,r0,r13
ram:000a0d16  st.w r13,0xc[r15]
ram:000a0d1a  mov 0x10c2694,r11
ram:000a0d20  addi 0x84,r11,r12
ram:000a0d24  mov 0x1,r10
ram:000a0d26  st.b r10,0x10[r12]
ram:000a0d2a  mov 0x1,r6
ram:000a0d2c  jarl 0x000a35ce,lp
ram:000a0d30  LAB_ram_000a0d30: movhi 0x10c,r0,r1
ram:000a0d34  st.b r0,0x2408[r1]
ram:000a0d38  movhi 0x10c,r0,r1
ram:000a0d3c  st.b r0,0x2409[r1]
ram:000a0d40  movhi 0x10c,r0,r1
ram:000a0d44  st.w r0,0x2404[r1]
ram:000a0d48  movhi 0x10c,r0,r1
ram:000a0d4c  st.b r0,0x240a[r1]
ram:000a0d50  mov 0x10c240e,r6
ram:000a0d56  mov 0x0,r7
ram:000a0d58  mov 0x3,r8
ram:000a0d5a  jarl 0x000aad42,lp
ram:000a0d5e  ld.w 0x4[sp],lp
ram:000a0d62  ld.w 0x0[sp],r29
ram:000a0d66  add 0x8,sp
ram:000a0d68  jmp [lp]
*/
