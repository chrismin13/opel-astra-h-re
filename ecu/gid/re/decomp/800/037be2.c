// FUN_ram_00037be2 @ ram:00037be2  (582 bytes)

void FUN_ram_00037be2(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  byte bStack_19;
  uint uStack_18;
  
  uStack_18 = 0;
  uVar3 = 0;
  bVar2 = 0;
  FUN_ram_000aae26(&local_1c,&uStack_1b,&uStack_1a);
  uVar4 = 0;
  do {
    if (!(bool)(bVar2 & 1)) {
      FUN_ram_00008a18();
    }
    rtc_ram_read(uVar3 + 0x69,&bStack_19,1);
    uVar3 = uVar3 + 1 & 0xff;
    rtc_ram_read(uVar3 + 0x69,&uStack_18,4);
    uVar3 = uVar3 + 4 & 0xff;
    *(undefined1 *)(uVar4 * 0x10 + param_1 + 7) = 0;
    *(byte *)(uVar4 * 0x10 + param_1 + 7) = bStack_19 & 0x7f;
    *(char *)(uVar4 * 0x10 + param_1 + 8) = (char)uVar4 + '\x01';
    if ((uint)*(byte *)(uVar4 * 0x10 + param_1 + 8) != (uStack_18 >> 0x10 & 0xff)) {
      FUN_ram_0002ed1a(0x11,1);
      log_printf("CD ReadTimers: Faulty timerNumber in RTC",uStack_18 >> 0x10 & 0xff);
    }
    if ((*(char *)(uVar4 * 0x10 + param_1 + 7) == '\x7f') || ((uStack_18 & 0x1f) == 0)) {
      FUN_ram_00037e28(param_1,uVar4);
    }
    else {
      *(bool *)(uVar4 * 0x10 + param_1 + 6) = (bStack_19 & 0x80) != 0;
      *(byte *)(uVar4 * 0x10 + param_1 + 5) = (byte)(uStack_18 >> 0x18) & 0x3f;
      *(byte *)(uVar4 * 0x10 + param_1 + 4) = (byte)(uStack_18 >> 10) & 0x3f;
      *(byte *)(uVar4 * 0x10 + param_1 + 3) = (byte)(uStack_18 >> 5) & 0x1f;
      *(byte *)(uVar4 * 0x10 + param_1 + 2) = (byte)uStack_18 & 0x1f;
      *(undefined1 *)(uVar4 * 0x10 + param_1 + 1) = uStack_1b;
      *(undefined1 *)(uVar4 * 0x10 + param_1) = local_1c;
      uVar1 = FUN_ram_000376c4(param_1,uVar4 * 0x10 + param_1);
      *(undefined4 *)(uVar4 * 0x10 + param_1 + 0xc) = uVar1;
      FUN_ram_00036c6a(param_1 + 0x90,uVar4 * 0x10 + param_1,uVar1);
    }
    bVar2 = bVar2 + 1;
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 9);
  return;
}


/* ---- disassembly ----
ram:00037be2  addi -0x1c,sp,sp
ram:00037be6  st.w lp,0x18[sp]
ram:00037bea  st.w r26,0x14[sp]
ram:00037bee  st.w r27,0x10[sp]
ram:00037bf2  st.w r28,0xc[sp]
ram:00037bf6  st.w r29,0x8[sp]
ram:00037bfa  mov r6,r28
ram:00037bfc  st.w r0,0x4[sp]
ram:00037c00  mov 0x0,r27
ram:00037c02  mov 0x0,r26
ram:00037c04  movea 0x0,sp,r6
ram:00037c08  movea 0x1,sp,r7
ram:00037c0c  movea 0x2,sp,r8
ram:00037c10  jarl 0x000aae26,lp
ram:00037c14  mov 0x0,r29
ram:00037c16  LAB_ram_00037c16: mov r26,r17
ram:00037c18  andi 0x1,r17,r16
ram:00037c1c  cmp r0,r16
ram:00037c1e  bne 0x00037c24
ram:00037c20  jarl 0x00008a18,lp
ram:00037c24  LAB_ram_00037c24: mov r27,r15
ram:00037c26  addi 0x69,r15,r14
ram:00037c2a  mov r14,r13
ram:00037c2c  zxh r13
ram:00037c2e  mov r13,r12
ram:00037c30  mov r12,r6
ram:00037c32  movea 0x3,sp,r7
ram:00037c36  mov 0x1,r8
ram:00037c38  jarl 0x000a83b2,lp
ram:00037c3c  add 0x1,r27
ram:00037c3e  zxb r27
ram:00037c40  mov r27,r11
ram:00037c42  addi 0x69,r11,r10
ram:00037c46  mov r10,r17
ram:00037c48  zxh r17
ram:00037c4a  mov r17,r16
ram:00037c4c  mov r16,r6
ram:00037c4e  movea 0x4,sp,r7
ram:00037c52  mov 0x4,r8
ram:00037c54  jarl 0x000a83b2,lp
ram:00037c58  add 0x4,r27
ram:00037c5a  zxb r27
ram:00037c5c  mov r29,r14
ram:00037c5e  shl 0x4,r14
ram:00037c60  mov r14,r15
ram:00037c62  mov r15,r13
ram:00037c64  add r28,r13
ram:00037c66  st.b r0,0x7[r13]
ram:00037c6a  mov r29,r11
ram:00037c6c  shl 0x4,r11
ram:00037c6e  mov r11,r12
ram:00037c70  mov r12,r10
ram:00037c72  add r28,r10
ram:00037c74  ld.bu 0x3[sp],r17
ram:00037c78  andi 0x7f,r17,r16
ram:00037c7c  mov r16,r15
ram:00037c7e  zxb r15
ram:00037c80  st.b r15,0x7[r10]
ram:00037c84  mov r29,r13
ram:00037c86  shl 0x4,r13
ram:00037c88  mov r13,r14
ram:00037c8a  mov r14,r12
ram:00037c8c  add r28,r12
ram:00037c8e  mov r29,r11
ram:00037c90  addi 0x1,r11,r10
ram:00037c94  mov r10,r17
ram:00037c96  zxb r17
ram:00037c98  st.b r17,0x8[r12]
ram:00037c9c  mov r29,r15
ram:00037c9e  shl 0x4,r15
ram:00037ca0  mov r15,r16
ram:00037ca2  mov r16,r14
ram:00037ca4  add r28,r14
ram:00037ca6  ld.bu 0x8[r14],r13
ram:00037caa  ld.w 0x4[sp],r11
ram:00037cae  mov r11,r12
ram:00037cb0  shr 0x10,r12
ram:00037cb2  andi 0xff,r12,r10
ram:00037cb6  cmp r10,r13
ram:00037cb8  be 0x00037cdc
ram:00037cba  movea 0x11,r0,r6
ram:00037cbe  mov 0x1,r7
ram:00037cc0  jarl 0x0002ed1a,lp
ram:00037cc4  ld.w 0x4[sp],r16
ram:00037cc8  mov r16,r17
ram:00037cca  shr 0x10,r17
ram:00037ccc  andi 0xff,r17,r15
ram:00037cd0  mov r15,r7
ram:00037cd2  mov 0xc5f80,r6
ram:00037cd8  jarl 0x0002ed62,lp
ram:00037cdc  LAB_ram_00037cdc: mov r29,r13
ram:00037cde  shl 0x4,r13
ram:00037ce0  mov r13,r14
ram:00037ce2  mov r14,r12
ram:00037ce4  add r28,r12
ram:00037ce6  ld.bu 0x7[r12],r11
ram:00037cea  addi -0x7f,r11,r0
ram:00037cee  bne 0x00037cf4
ram:00037cf0  jr 0x00037df2
ram:00037cf4  LAB_ram_00037cf4: ld.w 0x4[sp],r10
ram:00037cf8  andi 0x1f,r10,r10
ram:00037cfc  cmp r0,r10
ram:00037cfe  be 0x00037df2
ram:00037d00  ld.bu 0x3[sp],r16
ram:00037d04  andi 0x80,r16,r17
ram:00037d08  cmp r0,r17
ram:00037d0a  be 0x00037d10
ram:00037d0c  mov 0x1,r10
ram:00037d0e  br 0x00037d12
ram:00037d10  LAB_ram_00037d10: mov 0x0,r10
ram:00037d12  LAB_ram_00037d12: mov r29,r14
ram:00037d14  shl 0x4,r14
ram:00037d16  mov r14,r15
ram:00037d18  mov r15,r13
ram:00037d1a  add r28,r13
ram:00037d1c  st.b r10,0x6[r13]
ram:00037d20  mov r29,r11
ram:00037d22  shl 0x4,r11
ram:00037d24  mov r11,r12
ram:00037d26  mov r12,r10
ram:00037d28  add r28,r10
ram:00037d2a  ld.w 0x4[sp],r16
ram:00037d2e  mov r16,r17
ram:00037d30  shr 0x18,r17
ram:00037d32  andi 0x3f,r17,r15
ram:00037d36  mov r15,r14
ram:00037d38  zxb r14
ram:00037d3a  st.b r14,0x5[r10]
ram:00037d3e  mov r29,r12
ram:00037d40  shl 0x4,r12
ram:00037d42  mov r12,r13
ram:00037d44  mov r13,r11
ram:00037d46  add r28,r11
ram:00037d48  ld.w 0x4[sp],r17
ram:00037d4c  mov r17,r10
ram:00037d4e  shr 0xa,r10
ram:00037d50  andi 0x3f,r10,r16
ram:00037d54  mov r16,r15
ram:00037d56  zxb r15
ram:00037d58  st.b r15,0x4[r11]
ram:00037d5c  mov r29,r13
ram:00037d5e  shl 0x4,r13
ram:00037d60  mov r13,r14
ram:00037d62  mov r14,r12
ram:00037d64  add r28,r12
ram:00037d66  ld.w 0x4[sp],r10
ram:00037d6a  mov r10,r11
ram:00037d6c  shr 0x5,r11
ram:00037d6e  andi 0x1f,r11,r17
ram:00037d72  mov r17,r16
ram:00037d74  zxb r16
ram:00037d76  st.b r16,0x3[r12]
ram:00037d7a  mov r29,r14
ram:00037d7c  shl 0x4,r14
ram:00037d7e  mov r14,r15
ram:00037d80  mov r15,r13
ram:00037d82  add r28,r13
ram:00037d84  ld.w 0x4[sp],r12
ram:00037d88  andi 0x1f,r12,r12
ram:00037d8c  mov r12,r11
ram:00037d8e  zxb r11
ram:00037d90  st.b r11,0x2[r13]
ram:00037d94  mov r29,r17
ram:00037d96  shl 0x4,r17
ram:00037d98  mov r17,r10
ram:00037d9a  mov r10,r16
ram:00037d9c  add r28,r16
ram:00037d9e  ld.bu 0x1[sp],r15
ram:00037da2  st.b r15,0x1[r16]
ram:00037da6  mov r29,r13
ram:00037da8  shl 0x4,r13
ram:00037daa  mov r13,r14
ram:00037dac  mov r14,r12
ram:00037dae  add r28,r12
ram:00037db0  ld.bu 0x0[sp],r11
ram:00037db4  st.b r11,0x0[r12]
ram:00037db8  mov r28,r6
ram:00037dba  mov r29,r17
ram:00037dbc  shl 0x4,r17
ram:00037dbe  mov r17,r10
ram:00037dc0  mov r10,r16
ram:00037dc2  add r28,r16
ram:00037dc4  mov r16,r7
ram:00037dc6  jarl 0x000376c4,lp
ram:00037dca  mov r10,r16
ram:00037dcc  mov r29,r14
ram:00037dce  shl 0x4,r14
ram:00037dd0  mov r14,r15
ram:00037dd2  mov r15,r13
ram:00037dd4  add r28,r13
ram:00037dd6  st.w r16,0xc[r13]
ram:00037dda  movea 0x90,r28,r6
ram:00037dde  mov r29,r11
ram:00037de0  shl 0x4,r11
ram:00037de2  mov r11,r12
ram:00037de4  mov r12,r10
ram:00037de6  add r28,r10
ram:00037de8  mov r10,r7
ram:00037dea  mov r16,r8
ram:00037dec  jarl 0x00036c6a,lp
ram:00037df0  br 0x00037dfc
ram:00037df2  LAB_ram_00037df2: mov r28,r6
ram:00037df4  mov r29,r17
ram:00037df6  mov r17,r7
ram:00037df8  jarl 0x00037e28,lp
ram:00037dfc  LAB_ram_00037dfc: add 0x1,r26
ram:00037dfe  zxb r26
ram:00037e00  add 0x1,r29
ram:00037e02  zxb r29
ram:00037e04  mov r29,r16
ram:00037e06  cmp 0x9,r16
ram:00037e08  bnc 0x00037e0e
ram:00037e0a  jr 0x00037c16
ram:00037e0e  LAB_ram_00037e0e: ld.w 0x18[sp],lp
ram:00037e12  ld.w 0x8[sp],r29
ram:00037e16  ld.w 0xc[sp],r28
ram:00037e1a  ld.w 0x10[sp],r27
ram:00037e1e  ld.w 0x14[sp],r26
ram:00037e22  addi 0x1c,sp,sp
ram:00037e26  jmp [lp]
*/
