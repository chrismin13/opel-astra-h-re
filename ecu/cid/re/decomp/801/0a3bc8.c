// app_checksum_test @ ram:000a3bc8  (248 bytes)

/* 0 minus all bytes as 16 bit, compared with the big-endian word at end+2; pauses every 500 bytes
    */

bool app_checksum_test(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = 0;
  DAT_ram_01082934 = CONCAT11(param_2[2],param_2[3]);
  DAT_ram_01082936 = 0;
  log_begin_module(DAT_ram_010c27d4,8);
  log_printf(s_storedCs___x_startAddr___x_endAd_ram_0000891c,DAT_ram_01082934,param_1,param_2);
  while (param_1 != param_2) {
    pbVar1 = param_2;
    if (param_1 + 500 < param_2) {
      pbVar1 = param_1 + 500;
    }
    for (; param_1 < pbVar1; param_1 = param_1 + 1) {
      DAT_ram_01082936 = DAT_ram_01082936 - (ushort)*param_1;
    }
    bVar2 = bVar2 + 1;
    if (bVar2 < 0x65) {
      os_schedule();
    }
    else {
      bVar2 = 0;
      os_sleep(5);
    }
  }
  return DAT_ram_01082934 == DAT_ram_01082936;
}


/* ---- disassembly ----
ram:000a3bc8  addi -0x14,sp,sp
ram:000a3bcc  st.w lp,0x10[sp]
ram:000a3bd0  st.w r26,0xc[sp]
ram:000a3bd4  st.w r27,0x8[sp]
ram:000a3bd8  st.w r28,0x4[sp]
ram:000a3bdc  st.w r29,0x0[sp]
ram:000a3be0  mov r6,r29
ram:000a3be2  mov r7,r28
ram:000a3be4  mov 0x0,r26
ram:000a3be6  mov 0x0,r27
ram:000a3be8  addi 0x2,r28,r17
ram:000a3bec  ld.bu 0x0[r17],r16
ram:000a3bf0  mov r16,r15
ram:000a3bf2  shl 0x8,r15
ram:000a3bf4  addi 0x3,r28,r14
ram:000a3bf8  ld.bu 0x0[r14],r13
ram:000a3bfc  mov r13,r12
ram:000a3bfe  or r15,r12
ram:000a3c00  mov r12,r11
ram:000a3c02  zxh r11
ram:000a3c04  movhi 0x108,r0,r1
ram:000a3c08  st.h r11,0x2934[r1]
ram:000a3c0c  movhi 0x108,r0,r1
ram:000a3c10  st.h r0,0x2936[r1]
ram:000a3c14  movhi 0x10c,r0,r6
ram:000a3c18  ld.w 0x27d4[r6],r6
ram:000a3c1c  mov 0x8,r7
ram:000a3c1e  jarl 0x0002e1d4,lp
ram:000a3c22  movhi 0x108,r0,r10
ram:000a3c26  ld.hu 0x2934[r10],r10
ram:000a3c2a  mov r10,r7
ram:000a3c2c  mov r29,r8
ram:000a3c2e  mov r28,r9
ram:000a3c30  mov 0x891c,r6
ram:000a3c36  jarl 0x0002e230,lp
ram:000a3c3a  br 0x000a3c84
ram:000a3c3c  LAB_ram_000a3c3c: addi 0x1f4,r29,r17
ram:000a3c40  cmp r28,r17
ram:000a3c42  bnc 0x000a3c4a
ram:000a3c44  addi 0x1f4,r29,r10
ram:000a3c48  br 0x000a3c66
ram:000a3c4a  LAB_ram_000a3c4a: mov r28,r10
ram:000a3c4c  br 0x000a3c66
ram:000a3c4e  LAB_ram_000a3c4e: ld.bu 0x0[r29],r16
ram:000a3c52  mov r16,r15
ram:000a3c54  mov 0x1082936,r11
ram:000a3c5a  ld.hu 0x0[r11],r14
ram:000a3c5e  sub r15,r14
ram:000a3c60  st.h r14,0x0[r11]
ram:000a3c64  add 0x1,r29
ram:000a3c66  LAB_ram_000a3c66: cmp r10,r29
ram:000a3c68  bc 0x000a3c4e
ram:000a3c6a  add 0x1,r27
ram:000a3c6c  zxb r27
ram:000a3c6e  mov r27,r13
ram:000a3c70  addi -0x65,r13,r0
ram:000a3c74  bnc 0x000a3c80
ram:000a3c76  mov 0x0,r27
ram:000a3c78  mov 0x5,r6
ram:000a3c7a  jarl 0x00008dbe,lp
ram:000a3c7e  br 0x000a3c84
ram:000a3c80  LAB_ram_000a3c80: jarl 0x00008ac0,lp
ram:000a3c84  LAB_ram_000a3c84: cmp r28,r29
ram:000a3c86  bne 0x000a3c3c
ram:000a3c88  movhi 0x108,r0,r12
ram:000a3c8c  ld.hu 0x2934[r12],r12
ram:000a3c90  movhi 0x108,r0,r11
ram:000a3c94  ld.hu 0x2936[r11],r11
ram:000a3c98  cmp r11,r12
ram:000a3c9a  bne 0x000a3c9e
ram:000a3c9c  mov 0x1,r26
ram:000a3c9e  LAB_ram_000a3c9e: mov r26,r10
ram:000a3ca0  mov r10,r11
ram:000a3ca2  zxb r11
ram:000a3ca4  mov r11,r10
ram:000a3ca6  ld.w 0x10[sp],lp
ram:000a3caa  ld.w 0x0[sp],r29
ram:000a3cae  ld.w 0x4[sp],r28
ram:000a3cb2  ld.w 0x8[sp],r27
ram:000a3cb6  ld.w 0xc[sp],r26
ram:000a3cba  addi 0x14,sp,sp
ram:000a3cbe  jmp [lp]
*/
