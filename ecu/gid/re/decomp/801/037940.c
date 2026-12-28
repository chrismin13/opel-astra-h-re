// FUN_ram_00037940 @ ram:00037940  (582 bytes)

void FUN_ram_00037940(int param_1)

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
  FUN_ram_000abce4(&local_1c,&uStack_1b,&uStack_1a);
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
      FUN_ram_0002ea78(0x11,1);
      log_printf("CD ReadTimers: Faulty timerNumber in RTC",uStack_18 >> 0x10 & 0xff);
    }
    if ((*(char *)(uVar4 * 0x10 + param_1 + 7) == '\x7f') || ((uStack_18 & 0x1f) == 0)) {
      FUN_ram_00037b86(param_1,uVar4);
    }
    else {
      *(bool *)(uVar4 * 0x10 + param_1 + 6) = (bStack_19 & 0x80) != 0;
      *(byte *)(uVar4 * 0x10 + param_1 + 5) = (byte)(uStack_18 >> 0x18) & 0x3f;
      *(byte *)(uVar4 * 0x10 + param_1 + 4) = (byte)(uStack_18 >> 10) & 0x3f;
      *(byte *)(uVar4 * 0x10 + param_1 + 3) = (byte)(uStack_18 >> 5) & 0x1f;
      *(byte *)(uVar4 * 0x10 + param_1 + 2) = (byte)uStack_18 & 0x1f;
      *(undefined1 *)(uVar4 * 0x10 + param_1 + 1) = uStack_1b;
      *(undefined1 *)(uVar4 * 0x10 + param_1) = local_1c;
      uVar1 = FUN_ram_00037422(param_1,uVar4 * 0x10 + param_1);
      *(undefined4 *)(uVar4 * 0x10 + param_1 + 0xc) = uVar1;
      FUN_ram_000369c8(param_1 + 0x90,uVar4 * 0x10 + param_1,uVar1);
    }
    bVar2 = bVar2 + 1;
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 9);
  return;
}


/* ---- disassembly ----
ram:00037940  addi -0x1c,sp,sp
ram:00037944  st.w lp,0x18[sp]
ram:00037948  st.w r26,0x14[sp]
ram:0003794c  st.w r27,0x10[sp]
ram:00037950  st.w r28,0xc[sp]
ram:00037954  st.w r29,0x8[sp]
ram:00037958  mov r6,r28
ram:0003795a  st.w r0,0x4[sp]
ram:0003795e  mov 0x0,r27
ram:00037960  mov 0x0,r26
ram:00037962  movea 0x0,sp,r6
ram:00037966  movea 0x1,sp,r7
ram:0003796a  movea 0x2,sp,r8
ram:0003796e  jarl 0x000abce4,lp
ram:00037972  mov 0x0,r29
ram:00037974  LAB_ram_00037974: mov r26,r17
ram:00037976  andi 0x1,r17,r16
ram:0003797a  cmp r0,r16
ram:0003797c  bne 0x00037982
ram:0003797e  jarl 0x00008a18,lp
ram:00037982  LAB_ram_00037982: mov r27,r15
ram:00037984  addi 0x69,r15,r14
ram:00037988  mov r14,r13
ram:0003798a  zxh r13
ram:0003798c  mov r13,r12
ram:0003798e  mov r12,r6
ram:00037990  movea 0x3,sp,r7
ram:00037994  mov 0x1,r8
ram:00037996  jarl 0x000a922a,lp
ram:0003799a  add 0x1,r27
ram:0003799c  zxb r27
ram:0003799e  mov r27,r11
ram:000379a0  addi 0x69,r11,r10
ram:000379a4  mov r10,r17
ram:000379a6  zxh r17
ram:000379a8  mov r17,r16
ram:000379aa  mov r16,r6
ram:000379ac  movea 0x4,sp,r7
ram:000379b0  mov 0x4,r8
ram:000379b2  jarl 0x000a922a,lp
ram:000379b6  add 0x4,r27
ram:000379b8  zxb r27
ram:000379ba  mov r29,r14
ram:000379bc  shl 0x4,r14
ram:000379be  mov r14,r15
ram:000379c0  mov r15,r13
ram:000379c2  add r28,r13
ram:000379c4  st.b r0,0x7[r13]
ram:000379c8  mov r29,r11
ram:000379ca  shl 0x4,r11
ram:000379cc  mov r11,r12
ram:000379ce  mov r12,r10
ram:000379d0  add r28,r10
ram:000379d2  ld.bu 0x3[sp],r17
ram:000379d6  andi 0x7f,r17,r16
ram:000379da  mov r16,r15
ram:000379dc  zxb r15
ram:000379de  st.b r15,0x7[r10]
ram:000379e2  mov r29,r13
ram:000379e4  shl 0x4,r13
ram:000379e6  mov r13,r14
ram:000379e8  mov r14,r12
ram:000379ea  add r28,r12
ram:000379ec  mov r29,r11
ram:000379ee  addi 0x1,r11,r10
ram:000379f2  mov r10,r17
ram:000379f4  zxb r17
ram:000379f6  st.b r17,0x8[r12]
ram:000379fa  mov r29,r15
ram:000379fc  shl 0x4,r15
ram:000379fe  mov r15,r16
ram:00037a00  mov r16,r14
ram:00037a02  add r28,r14
ram:00037a04  ld.bu 0x8[r14],r13
ram:00037a08  ld.w 0x4[sp],r11
ram:00037a0c  mov r11,r12
ram:00037a0e  shr 0x10,r12
ram:00037a10  andi 0xff,r12,r10
ram:00037a14  cmp r10,r13
ram:00037a16  be 0x00037a3a
ram:00037a18  movea 0x11,r0,r6
ram:00037a1c  mov 0x1,r7
ram:00037a1e  jarl 0x0002ea78,lp
ram:00037a22  ld.w 0x4[sp],r16
ram:00037a26  mov r16,r17
ram:00037a28  shr 0x10,r17
ram:00037a2a  andi 0xff,r17,r15
ram:00037a2e  mov r15,r7
ram:00037a30  mov 0xc6dd8,r6
ram:00037a36  jarl 0x0002eac0,lp
ram:00037a3a  LAB_ram_00037a3a: mov r29,r13
ram:00037a3c  shl 0x4,r13
ram:00037a3e  mov r13,r14
ram:00037a40  mov r14,r12
ram:00037a42  add r28,r12
ram:00037a44  ld.bu 0x7[r12],r11
ram:00037a48  addi -0x7f,r11,r0
ram:00037a4c  bne 0x00037a52
ram:00037a4e  jr 0x00037b50
ram:00037a52  LAB_ram_00037a52: ld.w 0x4[sp],r10
ram:00037a56  andi 0x1f,r10,r10
ram:00037a5a  cmp r0,r10
ram:00037a5c  be 0x00037b50
ram:00037a5e  ld.bu 0x3[sp],r16
ram:00037a62  andi 0x80,r16,r17
ram:00037a66  cmp r0,r17
ram:00037a68  be 0x00037a6e
ram:00037a6a  mov 0x1,r10
ram:00037a6c  br 0x00037a70
ram:00037a6e  LAB_ram_00037a6e: mov 0x0,r10
ram:00037a70  LAB_ram_00037a70: mov r29,r14
ram:00037a72  shl 0x4,r14
ram:00037a74  mov r14,r15
ram:00037a76  mov r15,r13
ram:00037a78  add r28,r13
ram:00037a7a  st.b r10,0x6[r13]
ram:00037a7e  mov r29,r11
ram:00037a80  shl 0x4,r11
ram:00037a82  mov r11,r12
ram:00037a84  mov r12,r10
ram:00037a86  add r28,r10
ram:00037a88  ld.w 0x4[sp],r16
ram:00037a8c  mov r16,r17
ram:00037a8e  shr 0x18,r17
ram:00037a90  andi 0x3f,r17,r15
ram:00037a94  mov r15,r14
ram:00037a96  zxb r14
ram:00037a98  st.b r14,0x5[r10]
ram:00037a9c  mov r29,r12
ram:00037a9e  shl 0x4,r12
ram:00037aa0  mov r12,r13
ram:00037aa2  mov r13,r11
ram:00037aa4  add r28,r11
ram:00037aa6  ld.w 0x4[sp],r17
ram:00037aaa  mov r17,r10
ram:00037aac  shr 0xa,r10
ram:00037aae  andi 0x3f,r10,r16
ram:00037ab2  mov r16,r15
ram:00037ab4  zxb r15
ram:00037ab6  st.b r15,0x4[r11]
ram:00037aba  mov r29,r13
ram:00037abc  shl 0x4,r13
ram:00037abe  mov r13,r14
ram:00037ac0  mov r14,r12
ram:00037ac2  add r28,r12
ram:00037ac4  ld.w 0x4[sp],r10
ram:00037ac8  mov r10,r11
ram:00037aca  shr 0x5,r11
ram:00037acc  andi 0x1f,r11,r17
ram:00037ad0  mov r17,r16
ram:00037ad2  zxb r16
ram:00037ad4  st.b r16,0x3[r12]
ram:00037ad8  mov r29,r14
ram:00037ada  shl 0x4,r14
ram:00037adc  mov r14,r15
ram:00037ade  mov r15,r13
ram:00037ae0  add r28,r13
ram:00037ae2  ld.w 0x4[sp],r12
ram:00037ae6  andi 0x1f,r12,r12
ram:00037aea  mov r12,r11
ram:00037aec  zxb r11
ram:00037aee  st.b r11,0x2[r13]
ram:00037af2  mov r29,r17
ram:00037af4  shl 0x4,r17
ram:00037af6  mov r17,r10
ram:00037af8  mov r10,r16
ram:00037afa  add r28,r16
ram:00037afc  ld.bu 0x1[sp],r15
ram:00037b00  st.b r15,0x1[r16]
ram:00037b04  mov r29,r13
ram:00037b06  shl 0x4,r13
ram:00037b08  mov r13,r14
ram:00037b0a  mov r14,r12
ram:00037b0c  add r28,r12
ram:00037b0e  ld.bu 0x0[sp],r11
ram:00037b12  st.b r11,0x0[r12]
ram:00037b16  mov r28,r6
ram:00037b18  mov r29,r17
ram:00037b1a  shl 0x4,r17
ram:00037b1c  mov r17,r10
ram:00037b1e  mov r10,r16
ram:00037b20  add r28,r16
ram:00037b22  mov r16,r7
ram:00037b24  jarl 0x00037422,lp
ram:00037b28  mov r10,r16
ram:00037b2a  mov r29,r14
ram:00037b2c  shl 0x4,r14
ram:00037b2e  mov r14,r15
ram:00037b30  mov r15,r13
ram:00037b32  add r28,r13
ram:00037b34  st.w r16,0xc[r13]
ram:00037b38  movea 0x90,r28,r6
ram:00037b3c  mov r29,r11
ram:00037b3e  shl 0x4,r11
ram:00037b40  mov r11,r12
ram:00037b42  mov r12,r10
ram:00037b44  add r28,r10
ram:00037b46  mov r10,r7
ram:00037b48  mov r16,r8
ram:00037b4a  jarl 0x000369c8,lp
ram:00037b4e  br 0x00037b5a
ram:00037b50  LAB_ram_00037b50: mov r28,r6
ram:00037b52  mov r29,r17
ram:00037b54  mov r17,r7
ram:00037b56  jarl 0x00037b86,lp
ram:00037b5a  LAB_ram_00037b5a: add 0x1,r26
ram:00037b5c  zxb r26
ram:00037b5e  add 0x1,r29
ram:00037b60  zxb r29
ram:00037b62  mov r29,r16
ram:00037b64  cmp 0x9,r16
ram:00037b66  bnc 0x00037b6c
ram:00037b68  jr 0x00037974
ram:00037b6c  LAB_ram_00037b6c: ld.w 0x18[sp],lp
ram:00037b70  ld.w 0x8[sp],r29
ram:00037b74  ld.w 0xc[sp],r28
ram:00037b78  ld.w 0x10[sp],r27
ram:00037b7c  ld.w 0x14[sp],r26
ram:00037b80  addi 0x1c,sp,sp
ram:00037b84  jmp [lp]
*/
