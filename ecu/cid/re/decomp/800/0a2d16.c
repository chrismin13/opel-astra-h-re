// app_checksum_test @ ram:000a2d16  (248 bytes)

/* 0 minus all bytes as 16 bit, compared with the big-endian word at end+2; pauses every 500 bytes
    */

bool app_checksum_test(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = 0;
  DAT_ram_01082934 = CONCAT11(param_2[2],param_2[3]);
  DAT_ram_01082936 = 0;
  log_begin_module(DAT_ram_010c1eac,8);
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
ram:000a2d16  addi -0x14,sp,sp
ram:000a2d1a  st.w lp,0x10[sp]
ram:000a2d1e  st.w r26,0xc[sp]
ram:000a2d22  st.w r27,0x8[sp]
ram:000a2d26  st.w r28,0x4[sp]
ram:000a2d2a  st.w r29,0x0[sp]
ram:000a2d2e  mov r6,r29
ram:000a2d30  mov r7,r28
ram:000a2d32  mov 0x0,r26
ram:000a2d34  mov 0x0,r27
ram:000a2d36  addi 0x2,r28,r17
ram:000a2d3a  ld.bu 0x0[r17],r16
ram:000a2d3e  mov r16,r15
ram:000a2d40  shl 0x8,r15
ram:000a2d42  addi 0x3,r28,r14
ram:000a2d46  ld.bu 0x0[r14],r13
ram:000a2d4a  mov r13,r12
ram:000a2d4c  or r15,r12
ram:000a2d4e  mov r12,r11
ram:000a2d50  zxh r11
ram:000a2d52  movhi 0x108,r0,r1
ram:000a2d56  st.h r11,0x2934[r1]
ram:000a2d5a  movhi 0x108,r0,r1
ram:000a2d5e  st.h r0,0x2936[r1]
ram:000a2d62  movhi 0x10c,r0,r6
ram:000a2d66  ld.w 0x1eac[r6],r6
ram:000a2d6a  mov 0x8,r7
ram:000a2d6c  jarl 0x0002e1c2,lp
ram:000a2d70  movhi 0x108,r0,r10
ram:000a2d74  ld.hu 0x2934[r10],r10
ram:000a2d78  mov r10,r7
ram:000a2d7a  mov r29,r8
ram:000a2d7c  mov r28,r9
ram:000a2d7e  mov 0x891c,r6
ram:000a2d84  jarl 0x0002e21e,lp
ram:000a2d88  br 0x000a2dd2
ram:000a2d8a  LAB_ram_000a2d8a: addi 0x1f4,r29,r17
ram:000a2d8e  cmp r28,r17
ram:000a2d90  bnc 0x000a2d98
ram:000a2d92  addi 0x1f4,r29,r10
ram:000a2d96  br 0x000a2db4
ram:000a2d98  LAB_ram_000a2d98: mov r28,r10
ram:000a2d9a  br 0x000a2db4
ram:000a2d9c  LAB_ram_000a2d9c: ld.bu 0x0[r29],r16
ram:000a2da0  mov r16,r15
ram:000a2da2  mov 0x1082936,r11
ram:000a2da8  ld.hu 0x0[r11],r14
ram:000a2dac  sub r15,r14
ram:000a2dae  st.h r14,0x0[r11]
ram:000a2db2  add 0x1,r29
ram:000a2db4  LAB_ram_000a2db4: cmp r10,r29
ram:000a2db6  bc 0x000a2d9c
ram:000a2db8  add 0x1,r27
ram:000a2dba  zxb r27
ram:000a2dbc  mov r27,r13
ram:000a2dbe  addi -0x65,r13,r0
ram:000a2dc2  bnc 0x000a2dce
ram:000a2dc4  mov 0x0,r27
ram:000a2dc6  mov 0x5,r6
ram:000a2dc8  jarl 0x00008dbe,lp
ram:000a2dcc  br 0x000a2dd2
ram:000a2dce  LAB_ram_000a2dce: jarl 0x00008ac0,lp
ram:000a2dd2  LAB_ram_000a2dd2: cmp r28,r29
ram:000a2dd4  bne 0x000a2d8a
ram:000a2dd6  movhi 0x108,r0,r12
ram:000a2dda  ld.hu 0x2934[r12],r12
ram:000a2dde  movhi 0x108,r0,r11
ram:000a2de2  ld.hu 0x2936[r11],r11
ram:000a2de6  cmp r11,r12
ram:000a2de8  bne 0x000a2dec
ram:000a2dea  mov 0x1,r26
ram:000a2dec  LAB_ram_000a2dec: mov r26,r10
ram:000a2dee  mov r10,r11
ram:000a2df0  zxb r11
ram:000a2df2  mov r11,r10
ram:000a2df4  ld.w 0x10[sp],lp
ram:000a2df8  ld.w 0x0[sp],r29
ram:000a2dfc  ld.w 0x4[sp],r28
ram:000a2e00  ld.w 0x8[sp],r27
ram:000a2e04  ld.w 0xc[sp],r26
ram:000a2e08  addi 0x14,sp,sp
ram:000a2e0c  jmp [lp]
*/
