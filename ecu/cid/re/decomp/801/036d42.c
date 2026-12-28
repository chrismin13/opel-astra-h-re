// timers_full_date @ ram:00036d42  (366 bytes)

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
  bVar1 = (&DAT_ram_000c11ff)[bStack_11];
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
ram:00036d42  addi -0x14,sp,sp
ram:00036d46  st.w lp,0x10[sp]
ram:00036d4a  st.w r28,0xc[sp]
ram:00036d4e  st.w r29,0x8[sp]
ram:00036d52  mov r7,r29
ram:00036d54  mov r8,r28
ram:00036d56  movea 0x2,sp,r6
ram:00036d5a  movea 0x3,sp,r7
ram:00036d5e  movea 0x4,sp,r8
ram:00036d62  jarl 0x000a9cc6,lp
ram:00036d66  movea 0x5,sp,r6
ram:00036d6a  movea 0x6,sp,r7
ram:00036d6e  movea 0x7,sp,r8
ram:00036d72  jarl 0x000a98c2,lp
ram:00036d76  ld.bu 0x0[r28],r17
ram:00036d7a  cmp r0,r17
ram:00036d7c  bne 0x00036dbe
ram:00036d7e  ld.bu 0x1[r28],r16
ram:00036d82  ld.bu 0x5[sp],r15
ram:00036d86  cmp r15,r16
ram:00036d88  bc 0x00036da2
ram:00036d8a  ld.bu 0x1[r28],r14
ram:00036d8e  ld.bu 0x5[sp],r13
ram:00036d92  cmp r13,r14
ram:00036d94  bne 0x00036db4
ram:00036d96  ld.bu 0x2[r28],r12
ram:00036d9a  ld.bu 0x6[sp],r11
ram:00036d9e  cmp r11,r12
ram:00036da0  bh 0x00036db4
ram:00036da2  LAB_ram_00036da2: ld.bu 0x4[sp],r10
ram:00036da6  addi 0x1,r10,r17
ram:00036daa  mov r17,r16
ram:00036dac  zxb r16
ram:00036dae  st.b r16,0x2[r29]
ram:00036db2  br 0x00036dc6
ram:00036db4  LAB_ram_00036db4: ld.bu 0x4[sp],r15
ram:00036db8  st.b r15,0x2[r29]
ram:00036dbc  br 0x00036dc6
ram:00036dbe  LAB_ram_00036dbe: ld.bu 0x0[r28],r14
ram:00036dc2  st.b r14,0x2[r29]
ram:00036dc6  LAB_ram_00036dc6: ld.bu 0x7[sp],r13
ram:00036dca  st.b r13,0x5[r29]
ram:00036dce  ld.bu 0x2[r28],r12
ram:00036dd2  st.b r12,0x4[r29]
ram:00036dd6  ld.bu 0x1[r28],r11
ram:00036dda  st.b r11,0x3[r29]
ram:00036dde  mov 0xc1200,r17
ram:00036de4  addi -0x1,r17,r10
ram:00036de8  ld.bu 0x3[sp],r16
ram:00036dec  mov r16,r15
ram:00036dee  add r10,r15
ram:00036df0  ld.bu 0x0[r15],r9
ram:00036df4  ld.bu 0x3[sp],r14
ram:00036df8  cmp 0x2,r14
ram:00036dfa  bne 0x00036e30
ram:00036dfc  ld.bu 0x2[sp],r13
ram:00036e00  andi 0x3,r13,r12
ram:00036e04  cmp r0,r12
ram:00036e06  bne 0x00036e1a
ram:00036e08  movea 0x64,r0,r10
ram:00036e0c  ld.bu 0x2[sp],r16
ram:00036e10  mov r16,r17
ram:00036e12  divh r10,r17,r11
ram:00036e16  cmp r0,r11
ram:00036e18  bne 0x00036e2c
ram:00036e1a  LAB_ram_00036e1a: movea 0x190,r0,r14
ram:00036e1e  ld.bu 0x2[sp],r12
ram:00036e22  mov r12,r13
ram:00036e24  divh r14,r13,r15
ram:00036e28  cmp r0,r15
ram:00036e2a  bne 0x00036e30
ram:00036e2c  LAB_ram_00036e2c: add 0x1,r9
ram:00036e2e  zxb r9
ram:00036e30  LAB_ram_00036e30: ld.bu 0x2[r29],r11
ram:00036e34  mov r9,r10
ram:00036e36  cmp r10,r11
ram:00036e38  bnh 0x00036e50
ram:00036e3a  ld.bu 0x3[sp],r17
ram:00036e3e  addi 0x1,r17,r16
ram:00036e42  mov r16,r15
ram:00036e44  zxb r15
ram:00036e46  st.b r15,0x1[r29]
ram:00036e4a  mov 0x1,r14
ram:00036e4c  st.b r14,0x2[r29]
ram:00036e50  LAB_ram_00036e50: ld.bu 0x2[r29],r13
ram:00036e54  ld.bu 0x4[sp],r12
ram:00036e58  cmp r12,r13
ram:00036e5a  bnc 0x00036e6e
ram:00036e5c  ld.bu 0x3[sp],r11
ram:00036e60  addi 0x1,r11,r10
ram:00036e64  mov r10,r17
ram:00036e66  zxb r17
ram:00036e68  st.b r17,0x1[r29]
ram:00036e6c  br 0x00036e76
ram:00036e6e  LAB_ram_00036e6e: ld.bu 0x3[sp],r16
ram:00036e72  st.b r16,0x1[r29]
ram:00036e76  LAB_ram_00036e76: ld.bu 0x1[r29],r15
ram:00036e7a  cmp 0xc,r15
ram:00036e7c  bnh 0x00036e96
ram:00036e7e  ld.bu 0x2[sp],r14
ram:00036e82  addi 0x1,r14,r13
ram:00036e86  mov r13,r12
ram:00036e88  zxb r12
ram:00036e8a  st.b r12,0x0[r29]
ram:00036e8e  mov 0x1,r11
ram:00036e90  st.b r11,0x1[r29]
ram:00036e94  br 0x00036e9e
ram:00036e96  LAB_ram_00036e96: ld.bu 0x2[sp],r10
ram:00036e9a  st.b r10,0x0[r29]
ram:00036e9e  LAB_ram_00036e9e: ld.w 0x10[sp],lp
ram:00036ea2  ld.w 0x8[sp],r29
ram:00036ea6  ld.w 0xc[sp],r28
ram:00036eaa  addi 0x14,sp,sp
ram:00036eae  jmp [lp]
*/
