// diag_31 @ ram:0001d056  (708 bytes)

/* Service 31: engineering routine, accepted only after a fixed 6-byte pattern; content not analysed
    */

uint diag_31(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  if (*(short *)(DAT_ram_01083938 + 8) == 7) {
    if (DAT_ram_0108000c == '\0') {
      local_10 = DAT_ram_000bd0ab;
      uStack_f = DAT_ram_000bd0ac;
      uStack_e = DAT_ram_000bd0ad;
      uStack_d = DAT_ram_000bd0ae;
      uStack_c = DAT_ram_000bd0af;
      uStack_b = DAT_ram_000bd0b0;
      iVar1 = memcmp(*(int *)(DAT_ram_01083938 + 4) + 1,&local_10,6);
      if (iVar1 == 0) {
        uVar2 = routine_acs_test(param_1,*(int *)(DAT_ram_01083938 + 4) + 1);
        if (uVar2 == 0) {
          DAT_ram_0108000c = '\x01';
          memset(DAT_ram_01083980,0,7);
          *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
          DAT_ram_01083984 = 7;
          DAT_ram_0108398b = 1;
          uVar2 = 0x300;
        }
        else if (uVar2 == 0x78) {
          uVar2 = 0x400;
        }
        else {
          uVar2 = uVar2 & 0xffff | 0x200;
        }
      }
      else {
        uVar2 = 0x212;
      }
    }
    else {
      local_10 = DAT_ram_000bd0b3;
      uStack_f = DAT_ram_000bd0b4;
      uStack_e = DAT_ram_000bd0b5;
      uStack_d = DAT_ram_000bd0b6;
      uStack_c = DAT_ram_000bd0b7;
      uStack_b = DAT_ram_000bd0b8;
      iVar1 = memcmp(*(int *)(DAT_ram_01083938 + 4) + 1,&local_10,6);
      if (iVar1 == 0) {
        routine_acs_test(param_1,*(int *)(DAT_ram_01083938 + 4) + 1);
        DAT_ram_0108000c = '\0';
        memset(DAT_ram_01083980,0,7);
        *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
        DAT_ram_01083980[1] = 0xb0;
        DAT_ram_01083984 = 7;
        DAT_ram_0108398b = 1;
        uVar2 = 0x300;
      }
      else {
        uVar2 = routine_acs_test(param_1,*(int *)(DAT_ram_01083938 + 4) + 1);
        if (uVar2 == 0) {
          memcpy(DAT_ram_01083980 + 1,*(int *)(DAT_ram_01083938 + 4) + 1,6);
          *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
          DAT_ram_01083984 = 7;
          DAT_ram_0108398b = 1;
          uVar2 = 0x300;
        }
        else if (uVar2 == 0x78) {
          uVar2 = 0x400;
        }
        else {
          uVar2 = uVar2 & 0xffff | 0x200;
        }
      }
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001d056  add -0x10,sp
ram:0001d058  st.w lp,0xc[sp]
ram:0001d05c  st.w r29,0x8[sp]
ram:0001d060  mov r6,r29
ram:0001d062  zxb r29
ram:0001d064  movhi 0x108,r0,r17
ram:0001d068  ld.w 0x3938[r17],r17
ram:0001d06c  ld.hu 0x8[r17],r16
ram:0001d070  cmp 0x7,r16
ram:0001d072  be 0x0001d07c
ram:0001d074  movea 0x212,r0,r11
ram:0001d078  jr 0x0001d30a
ram:0001d07c  LAB_ram_0001d07c: movhi 0x108,r0,r15
ram:0001d080  ld.bu 0xc[r15],r15
ram:0001d084  cmp r0,r15
ram:0001d086  be 0x0001d08c
ram:0001d088  jr 0x0001d18e
ram:0001d08c  LAB_ram_0001d08c: mov 0xbd0ab,r14
ram:0001d092  movea 0x0,sp,r13
ram:0001d096  ld.b 0x0[r14],r12
ram:0001d09a  st.b r12,0x0[r13]
ram:0001d09e  ld.b 0x1[r14],r11
ram:0001d0a2  st.b r11,0x1[r13]
ram:0001d0a6  ld.b 0x2[r14],r10
ram:0001d0aa  st.b r10,0x2[r13]
ram:0001d0ae  ld.b 0x3[r14],r17
ram:0001d0b2  st.b r17,0x3[r13]
ram:0001d0b6  ld.b 0x4[r14],r16
ram:0001d0ba  st.b r16,0x4[r13]
ram:0001d0be  ld.b 0x5[r14],r15
ram:0001d0c2  st.b r15,0x5[r13]
ram:0001d0c6  movhi 0x108,r0,r13
ram:0001d0ca  ld.w 0x3938[r13],r13
ram:0001d0ce  ld.w 0x4[r13],r14
ram:0001d0d2  add 0x1,r14
ram:0001d0d4  mov r14,r6
ram:0001d0d6  movea 0x0,sp,r7
ram:0001d0da  mov 0x6,r8
ram:0001d0dc  jarl 0x000b8fb8,lp
ram:0001d0e0  mov r10,r11
ram:0001d0e2  cmp r0,r11
ram:0001d0e4  bne 0x0001d186
ram:0001d0e6  mov r29,r12
ram:0001d0e8  mov r12,r6
ram:0001d0ea  movhi 0x108,r0,r10
ram:0001d0ee  ld.w 0x3938[r10],r10
ram:0001d0f2  ld.w 0x4[r10],r11
ram:0001d0f6  add 0x1,r11
ram:0001d0f8  mov r11,r7
ram:0001d0fa  jarl 0x00040668,lp
ram:0001d0fe  mov r10,r11
ram:0001d100  mov r11,r12
ram:0001d102  cmp r0,r12
ram:0001d104  be 0x0001d110
ram:0001d106  movea 0x78,r0,r18
ram:0001d10a  cmp r18,r12
ram:0001d10c  be 0x0001d16a
ram:0001d10e  br 0x0001d172
ram:0001d110  LAB_ram_0001d110: mov 0x1,r19
ram:0001d112  movhi 0x108,r0,r1
ram:0001d116  st.b r19,0xc[r1]
ram:0001d11a  movhi 0x108,r0,r6
ram:0001d11e  ld.w 0x3980[r6],r6
ram:0001d122  mov 0x0,r7
ram:0001d124  mov 0x7,r8
ram:0001d126  jarl 0x000aad42,lp
ram:0001d12a  movhi 0x108,r0,r17
ram:0001d12e  ld.w 0x3980[r17],r17
ram:0001d132  movhi 0x108,r0,r16
ram:0001d136  ld.w 0x3938[r16],r16
ram:0001d13a  ld.w 0x4[r16],r15
ram:0001d13e  ld.bu 0x0[r15],r14
ram:0001d142  ori 0x40,r14,r13
ram:0001d146  mov r13,r12
ram:0001d148  zxb r12
ram:0001d14a  st.b r12,0x0[r17]
ram:0001d14e  mov 0x7,r11
ram:0001d150  movhi 0x108,r0,r1
ram:0001d154  st.h r11,0x3984[r1]
ram:0001d158  mov 0x1,r10
ram:0001d15a  movhi 0x108,r0,r1
ram:0001d15e  st.b r10,0x398b[r1]
ram:0001d162  movea 0x300,r0,r11
ram:0001d166  jr 0x0001d30a
ram:0001d16a  LAB_ram_0001d16a: movea 0x400,r0,r11
ram:0001d16e  jr 0x0001d30a
ram:0001d172  LAB_ram_0001d172: mov r11,r17
ram:0001d174  ori 0x200,r17,r16
ram:0001d178  mov r16,r15
ram:0001d17a  zxh r15
ram:0001d17c  mov r15,r14
ram:0001d17e  mov r14,r11
ram:0001d180  zxh r11
ram:0001d182  jr 0x0001d30a
ram:0001d186  LAB_ram_0001d186: movea 0x212,r0,r11
ram:0001d18a  jr 0x0001d30a
ram:0001d18e  LAB_ram_0001d18e: mov 0xbd0b3,r13
ram:0001d194  movea 0x0,sp,r12
ram:0001d198  ld.b 0x0[r13],r11
ram:0001d19c  st.b r11,0x0[r12]
ram:0001d1a0  ld.b 0x1[r13],r10
ram:0001d1a4  st.b r10,0x1[r12]
ram:0001d1a8  ld.b 0x2[r13],r17
ram:0001d1ac  st.b r17,0x2[r12]
ram:0001d1b0  ld.b 0x3[r13],r16
ram:0001d1b4  st.b r16,0x3[r12]
ram:0001d1b8  ld.b 0x4[r13],r15
ram:0001d1bc  st.b r15,0x4[r12]
ram:0001d1c0  ld.b 0x5[r13],r14
ram:0001d1c4  st.b r14,0x5[r12]
ram:0001d1c8  movhi 0x108,r0,r12
ram:0001d1cc  ld.w 0x3938[r12],r12
ram:0001d1d0  ld.w 0x4[r12],r13
ram:0001d1d4  add 0x1,r13
ram:0001d1d6  mov r13,r6
ram:0001d1d8  movea 0x0,sp,r7
ram:0001d1dc  mov 0x6,r8
ram:0001d1de  jarl 0x000b8fb8,lp
ram:0001d1e2  cmp r0,r10
ram:0001d1e4  bne 0x0001d26a
ram:0001d1e6  mov r29,r11
ram:0001d1e8  mov r11,r6
ram:0001d1ea  movhi 0x108,r0,r17
ram:0001d1ee  ld.w 0x3938[r17],r17
ram:0001d1f2  ld.w 0x4[r17],r10
ram:0001d1f6  add 0x1,r10
ram:0001d1f8  mov r10,r7
ram:0001d1fa  jarl 0x00040668,lp
ram:0001d1fe  mov r10,r11
ram:0001d200  mov 0x0,r19
ram:0001d202  movhi 0x108,r0,r1
ram:0001d206  st.b r19,0xc[r1]
ram:0001d20a  movhi 0x108,r0,r6
ram:0001d20e  ld.w 0x3980[r6],r6
ram:0001d212  mov 0x0,r7
ram:0001d214  mov 0x7,r8
ram:0001d216  jarl 0x000aad42,lp
ram:0001d21a  movhi 0x108,r0,r16
ram:0001d21e  ld.w 0x3980[r16],r16
ram:0001d222  movhi 0x108,r0,r15
ram:0001d226  ld.w 0x3938[r15],r15
ram:0001d22a  ld.w 0x4[r15],r14
ram:0001d22e  ld.bu 0x0[r14],r13
ram:0001d232  ori 0x40,r13,r12
ram:0001d236  mov r12,r11
ram:0001d238  zxb r11
ram:0001d23a  st.b r11,0x0[r16]
ram:0001d23e  movhi 0x108,r0,r10
ram:0001d242  ld.w 0x3980[r10],r10
ram:0001d246  add 0x1,r10
ram:0001d248  movea 0xb0,r0,r17
ram:0001d24c  st.b r17,0x0[r10]
ram:0001d250  mov 0x7,r16
ram:0001d252  movhi 0x108,r0,r1
ram:0001d256  st.h r16,0x3984[r1]
ram:0001d25a  mov 0x1,r15
ram:0001d25c  movhi 0x108,r0,r1
ram:0001d260  st.b r15,0x398b[r1]
ram:0001d264  movea 0x300,r0,r11
ram:0001d268  br 0x0001d30a
ram:0001d26a  LAB_ram_0001d26a: mov r29,r14
ram:0001d26c  mov r14,r6
ram:0001d26e  movhi 0x108,r0,r12
ram:0001d272  ld.w 0x3938[r12],r12
ram:0001d276  ld.w 0x4[r12],r13
ram:0001d27a  add 0x1,r13
ram:0001d27c  mov r13,r7
ram:0001d27e  jarl 0x00040668,lp
ram:0001d282  mov r10,r11
ram:0001d284  mov r11,r12
ram:0001d286  cmp r0,r12
ram:0001d288  be 0x0001d294
ram:0001d28a  movea 0x78,r0,r18
ram:0001d28e  cmp r18,r12
ram:0001d290  be 0x0001d2f4
ram:0001d292  br 0x0001d2fa
ram:0001d294  LAB_ram_0001d294: movhi 0x108,r0,r11
ram:0001d298  ld.w 0x3980[r11],r11
ram:0001d29c  add 0x1,r11
ram:0001d29e  mov r11,r6
ram:0001d2a0  movhi 0x108,r0,r17
ram:0001d2a4  ld.w 0x3938[r17],r17
ram:0001d2a8  ld.w 0x4[r17],r10
ram:0001d2ac  add 0x1,r10
ram:0001d2ae  mov r10,r7
ram:0001d2b0  mov 0x6,r8
ram:0001d2b2  jarl 0x000aacf8,lp
ram:0001d2b6  movhi 0x108,r0,r16
ram:0001d2ba  ld.w 0x3980[r16],r16
ram:0001d2be  movhi 0x108,r0,r15
ram:0001d2c2  ld.w 0x3938[r15],r15
ram:0001d2c6  ld.w 0x4[r15],r14
ram:0001d2ca  ld.bu 0x0[r14],r13
ram:0001d2ce  ori 0x40,r13,r12
ram:0001d2d2  mov r12,r11
ram:0001d2d4  zxb r11
ram:0001d2d6  st.b r11,0x0[r16]
ram:0001d2da  mov 0x7,r10
ram:0001d2dc  movhi 0x108,r0,r1
ram:0001d2e0  st.h r10,0x3984[r1]
ram:0001d2e4  mov 0x1,r17
ram:0001d2e6  movhi 0x108,r0,r1
ram:0001d2ea  st.b r17,0x398b[r1]
ram:0001d2ee  movea 0x300,r0,r11
ram:0001d2f2  br 0x0001d30a
ram:0001d2f4  LAB_ram_0001d2f4: movea 0x400,r0,r11
ram:0001d2f8  br 0x0001d30a
ram:0001d2fa  LAB_ram_0001d2fa: mov r11,r16
ram:0001d2fc  ori 0x200,r16,r15
ram:0001d300  mov r15,r14
ram:0001d302  zxh r14
ram:0001d304  mov r14,r13
ram:0001d306  mov r13,r11
ram:0001d308  zxh r11
ram:0001d30a  LAB_ram_0001d30a: mov r11,r10
ram:0001d30c  ld.w 0xc[sp],lp
ram:0001d310  ld.w 0x8[sp],r29
ram:0001d314  addi 0x10,sp,sp
ram:0001d318  jmp [lp]
*/
