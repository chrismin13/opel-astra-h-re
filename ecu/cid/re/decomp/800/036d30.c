// timers_full_date @ ram:00036d30  (366 bytes)

/* Completes day, hour, minute with month and year; day 0 = every day */

void timers_full_date(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bStack_12;
  byte bStack_11;
  byte bStack_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  
  clock_get_date(&bStack_12,&bStack_11,&bStack_10);
  clock_get_time(&bStack_f,&bStack_e,&bStack_d);
  if (*param_3 == 0) {
    if ((param_3[1] < bStack_f) || ((param_3[1] == bStack_f && (param_3[2] <= bStack_e)))) {
      param_2[2] = bStack_10 + 1;
    }
    else {
      param_2[2] = bStack_10;
    }
  }
  else {
    param_2[2] = *param_3;
  }
  param_2[5] = bStack_d;
  param_2[4] = param_3[2];
  param_2[3] = param_3[1];
  bVar1 = (&DAT_ram_000c0333)[bStack_11];
  if ((bStack_11 == 2) &&
     ((((bStack_12 & 3) == 0 && ((uint)bStack_12 % 100 != 0)) || ((uint)bStack_12 % 400 == 0)))) {
    bVar1 = bVar1 + 1;
  }
  if (bVar1 < param_2[2]) {
    param_2[1] = bStack_11 + 1;
    param_2[2] = 1;
  }
  if (param_2[2] < bStack_10) {
    param_2[1] = bStack_11 + 1;
  }
  else {
    param_2[1] = bStack_11;
  }
  if (param_2[1] < 0xd) {
    *param_2 = bStack_12;
  }
  else {
    *param_2 = bStack_12 + 1;
    param_2[1] = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00036d30  addi -0x14,sp,sp
ram:00036d34  st.w lp,0x10[sp]
ram:00036d38  st.w r28,0xc[sp]
ram:00036d3c  st.w r29,0x8[sp]
ram:00036d40  mov r7,r29
ram:00036d42  mov r8,r28
ram:00036d44  movea 0x2,sp,r6
ram:00036d48  movea 0x3,sp,r7
ram:00036d4c  movea 0x4,sp,r8
ram:00036d50  jarl 0x000a8e14,lp
ram:00036d54  movea 0x5,sp,r6
ram:00036d58  movea 0x6,sp,r7
ram:00036d5c  movea 0x7,sp,r8
ram:00036d60  jarl 0x000a8a10,lp
ram:00036d64  ld.bu 0x0[r28],r17
ram:00036d68  cmp r0,r17
ram:00036d6a  bne 0x00036dac
ram:00036d6c  ld.bu 0x1[r28],r16
ram:00036d70  ld.bu 0x5[sp],r15
ram:00036d74  cmp r15,r16
ram:00036d76  bc 0x00036d90
ram:00036d78  ld.bu 0x1[r28],r14
ram:00036d7c  ld.bu 0x5[sp],r13
ram:00036d80  cmp r13,r14
ram:00036d82  bne 0x00036da2
ram:00036d84  ld.bu 0x2[r28],r12
ram:00036d88  ld.bu 0x6[sp],r11
ram:00036d8c  cmp r11,r12
ram:00036d8e  bh 0x00036da2
ram:00036d90  LAB_ram_00036d90: ld.bu 0x4[sp],r10
ram:00036d94  addi 0x1,r10,r17
ram:00036d98  mov r17,r16
ram:00036d9a  zxb r16
ram:00036d9c  st.b r16,0x2[r29]
ram:00036da0  br 0x00036db4
ram:00036da2  LAB_ram_00036da2: ld.bu 0x4[sp],r15
ram:00036da6  st.b r15,0x2[r29]
ram:00036daa  br 0x00036db4
ram:00036dac  LAB_ram_00036dac: ld.bu 0x0[r28],r14
ram:00036db0  st.b r14,0x2[r29]
ram:00036db4  LAB_ram_00036db4: ld.bu 0x7[sp],r13
ram:00036db8  st.b r13,0x5[r29]
ram:00036dbc  ld.bu 0x2[r28],r12
ram:00036dc0  st.b r12,0x4[r29]
ram:00036dc4  ld.bu 0x1[r28],r11
ram:00036dc8  st.b r11,0x3[r29]
ram:00036dcc  mov 0xc0334,r17
ram:00036dd2  addi -0x1,r17,r10
ram:00036dd6  ld.bu 0x3[sp],r16
ram:00036dda  mov r16,r15
ram:00036ddc  add r10,r15
ram:00036dde  ld.bu 0x0[r15],r9
ram:00036de2  ld.bu 0x3[sp],r14
ram:00036de6  cmp 0x2,r14
ram:00036de8  bne 0x00036e1e
ram:00036dea  ld.bu 0x2[sp],r13
ram:00036dee  andi 0x3,r13,r12
ram:00036df2  cmp r0,r12
ram:00036df4  bne 0x00036e08
ram:00036df6  movea 0x64,r0,r10
ram:00036dfa  ld.bu 0x2[sp],r16
ram:00036dfe  mov r16,r17
ram:00036e00  divh r10,r17,r11
ram:00036e04  cmp r0,r11
ram:00036e06  bne 0x00036e1a
ram:00036e08  LAB_ram_00036e08: movea 0x190,r0,r14
ram:00036e0c  ld.bu 0x2[sp],r12
ram:00036e10  mov r12,r13
ram:00036e12  divh r14,r13,r15
ram:00036e16  cmp r0,r15
ram:00036e18  bne 0x00036e1e
ram:00036e1a  LAB_ram_00036e1a: add 0x1,r9
ram:00036e1c  zxb r9
ram:00036e1e  LAB_ram_00036e1e: ld.bu 0x2[r29],r11
ram:00036e22  mov r9,r10
ram:00036e24  cmp r10,r11
ram:00036e26  bnh 0x00036e3e
ram:00036e28  ld.bu 0x3[sp],r17
ram:00036e2c  addi 0x1,r17,r16
ram:00036e30  mov r16,r15
ram:00036e32  zxb r15
ram:00036e34  st.b r15,0x1[r29]
ram:00036e38  mov 0x1,r14
ram:00036e3a  st.b r14,0x2[r29]
ram:00036e3e  LAB_ram_00036e3e: ld.bu 0x2[r29],r13
ram:00036e42  ld.bu 0x4[sp],r12
ram:00036e46  cmp r12,r13
ram:00036e48  bnc 0x00036e5c
ram:00036e4a  ld.bu 0x3[sp],r11
ram:00036e4e  addi 0x1,r11,r10
ram:00036e52  mov r10,r17
ram:00036e54  zxb r17
ram:00036e56  st.b r17,0x1[r29]
ram:00036e5a  br 0x00036e64
ram:00036e5c  LAB_ram_00036e5c: ld.bu 0x3[sp],r16
ram:00036e60  st.b r16,0x1[r29]
ram:00036e64  LAB_ram_00036e64: ld.bu 0x1[r29],r15
ram:00036e68  cmp 0xc,r15
ram:00036e6a  bnh 0x00036e84
ram:00036e6c  ld.bu 0x2[sp],r14
ram:00036e70  addi 0x1,r14,r13
ram:00036e74  mov r13,r12
ram:00036e76  zxb r12
ram:00036e78  st.b r12,0x0[r29]
ram:00036e7c  mov 0x1,r11
ram:00036e7e  st.b r11,0x1[r29]
ram:00036e82  br 0x00036e8c
ram:00036e84  LAB_ram_00036e84: ld.bu 0x2[sp],r10
ram:00036e88  st.b r10,0x0[r29]
ram:00036e8c  LAB_ram_00036e8c: ld.w 0x10[sp],lp
ram:00036e90  ld.w 0x8[sp],r29
ram:00036e94  ld.w 0xc[sp],r28
ram:00036e98  addi 0x14,sp,sp
ram:00036e9c  jmp [lp]
*/
