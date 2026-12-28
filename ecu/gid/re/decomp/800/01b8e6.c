// diag_23_read_memory @ ram:0001b8e6  (804 bytes)

/* SID 23: EEPROM 0x000-0x3FF window, no security, max 0xFB bytes */

undefined4 diag_23_read_memory(char param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 == '\0') {
    if (DAT_ram_01003300 < 0x11) {
      diag_read_eeprom(DAT_ram_01003304,DAT_ram_01003300,DAT_ram_01003308);
      *DAT_ram_01003194 = **(byte **)(DAT_ram_0100314c + 4) | 0x40;
      uVar2 = 1;
      do {
        DAT_ram_01003194[uVar2] = *(byte *)(uVar2 + *(int *)(DAT_ram_0100314c + 4));
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < 4);
      DAT_ram_01003300 =
           CONCAT11(*(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 4),
                    *(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 5));
      DAT_ram_01003198 = DAT_ram_01003300 + 4;
      DAT_ram_0100319f = 1;
      uVar3 = 0x300;
    }
    else {
      diag_read_eeprom(DAT_ram_01003304,0x10,DAT_ram_01003308);
      DAT_ram_01003308 = DAT_ram_01003308 + 0x10;
      DAT_ram_01003304 = DAT_ram_01003304 + 0x10;
      DAT_ram_01003300 = DAT_ram_01003300 - 0x10;
      uVar3 = 0x400;
    }
  }
  else if (*(short *)(DAT_ram_0100314c + 8) == 6) {
    DAT_ram_01003304 = 0;
    for (uVar2 = 3; uVar2 != 0; uVar2 = uVar2 - 1 & 0xff) {
      DAT_ram_01003304 =
           DAT_ram_01003304 << 8 | (uint)*(byte *)((4 - uVar2) + *(int *)(DAT_ram_0100314c + 4));
    }
    DAT_ram_01003300 =
         CONCAT11(*(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 4),
                  *(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 5));
    if ((DAT_ram_01003300 == 0) || (0xfb < DAT_ram_01003300)) {
      uVar3 = 0x231;
    }
    else {
      iVar1 = 1;
      if ((diag_23_window <= DAT_ram_01003304) &&
         (DAT_ram_01003300 + DAT_ram_01003304 <= DAT_ram_000caba4 + diag_23_window)) {
        iVar1 = DAT_ram_000caba8;
      }
      if (iVar1 == 1) {
        uVar3 = 0x231;
      }
      else if ((iVar1 == 2) && (DAT_ram_01003171 == '\0')) {
        uVar3 = 0x231;
      }
      else {
        DAT_ram_01003308 = DAT_ram_01003194 + 4;
        uVar3 = 0x400;
      }
    }
  }
  else {
    uVar3 = 0x212;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0001b8e6  add -0x4,sp
ram:0001b8e8  st.w lp,0x0[sp]
ram:0001b8ec  zxb r6
ram:0001b8ee  mov r6,r17
ram:0001b8f0  cmp r0,r17
ram:0001b8f2  bne 0x0001b8f8
ram:0001b8f4  jr 0x0001ba9e
ram:0001b8f8  LAB_ram_0001b8f8: movhi 0x100,r0,r16
ram:0001b8fc  ld.w 0x314c[r16],r16
ram:0001b900  ld.hu 0x8[r16],r15
ram:0001b904  cmp 0x6,r15
ram:0001b906  be 0x0001b910
ram:0001b908  movea 0x212,r0,r11
ram:0001b90c  jr 0x0001bc00
ram:0001b910  LAB_ram_0001b910: mov 0x3,r9
ram:0001b912  mov 0x0,r19
ram:0001b914  movhi 0x100,r0,r1
ram:0001b918  st.w r19,0x3304[r1]
ram:0001b91c  br 0x0001b972
ram:0001b91e  LAB_ram_0001b91e: movhi 0x100,r0,r19
ram:0001b922  ld.w 0x3304[r19],r19
ram:0001b926  shl 0x8,r19
ram:0001b928  movhi 0x100,r0,r1
ram:0001b92c  st.w r19,0x3304[r1]
ram:0001b930  movhi 0x100,r0,r10
ram:0001b934  ld.w 0x3304[r10],r10
ram:0001b938  movhi 0x100,r0,r14
ram:0001b93c  ld.w 0x314c[r14],r14
ram:0001b940  mov r9,r13
ram:0001b942  mov 0x4,r11
ram:0001b944  mov r11,r12
ram:0001b946  sub r13,r12
ram:0001b948  ld.w 0x4[r14],r17
ram:0001b94c  mov r12,r10
ram:0001b94e  add r17,r10
ram:0001b950  ld.bu 0x0[r10],r16
ram:0001b954  movhi 0x100,r0,r19
ram:0001b958  ld.w 0x3304[r19],r19
ram:0001b95c  or r16,r19
ram:0001b95e  movhi 0x100,r0,r1
ram:0001b962  st.w r19,0x3304[r1]
ram:0001b966  movhi 0x100,r0,r10
ram:0001b96a  ld.w 0x3304[r10],r10
ram:0001b96e  add -0x1,r9
ram:0001b970  zxb r9
ram:0001b972  LAB_ram_0001b972: mov r9,r15
ram:0001b974  cmp r0,r15
ram:0001b976  bne 0x0001b91e
ram:0001b978  movhi 0x100,r0,r13
ram:0001b97c  ld.w 0x314c[r13],r13
ram:0001b980  ld.w 0x4[r13],r14
ram:0001b984  add 0x4,r14
ram:0001b986  ld.bu 0x0[r14],r12
ram:0001b98a  mov r12,r11
ram:0001b98c  mov r11,r10
ram:0001b98e  shl 0x8,r10
ram:0001b990  movhi 0x100,r0,r16
ram:0001b994  ld.w 0x314c[r16],r16
ram:0001b998  ld.w 0x4[r16],r17
ram:0001b99c  add 0x5,r17
ram:0001b99e  ld.bu 0x0[r17],r15
ram:0001b9a2  mov r15,r14
ram:0001b9a4  or r10,r14
ram:0001b9a6  mov r14,r13
ram:0001b9a8  zxh r13
ram:0001b9aa  movhi 0x100,r0,r1
ram:0001b9ae  st.h r13,0x3300[r1]
ram:0001b9b2  movhi 0x100,r0,r12
ram:0001b9b6  ld.hu 0x3300[r12],r12
ram:0001b9ba  cmp r0,r12
ram:0001b9bc  be 0x0001b9cc
ram:0001b9be  movhi 0x100,r0,r11
ram:0001b9c2  ld.hu 0x3300[r11],r11
ram:0001b9c6  addi -0xfc,r11,r0
ram:0001b9ca  bnc 0x0001b9d4
ram:0001b9cc  LAB_ram_0001b9cc: movea 0x231,r0,r11
ram:0001b9d0  jr 0x0001bc00
ram:0001b9d4  LAB_ram_0001b9d4: mov 0x1,r8
ram:0001b9d6  mov 0x0,r9
ram:0001b9d8  LAB_ram_0001b9d8: mulhi 0xc,r9,r10
ram:0001b9dc  mov 0xcaba0,r16
ram:0001b9e2  mov r10,r17
ram:0001b9e4  add r16,r17
ram:0001b9e6  ld.w 0x0[r17],r15
ram:0001b9ea  movhi 0x100,r0,r19
ram:0001b9ee  ld.w 0x3304[r19],r19
ram:0001b9f2  cmp r15,r19
ram:0001b9f4  bc 0x0001ba46
ram:0001b9f6  movhi 0x100,r0,r14
ram:0001b9fa  ld.hu 0x3300[r14],r14
ram:0001b9fe  mov r14,r13
ram:0001ba00  movhi 0x100,r0,r18
ram:0001ba04  ld.w 0x3304[r18],r18
ram:0001ba08  add r18,r13
ram:0001ba0a  mulhi 0xc,r9,r12
ram:0001ba0e  mov 0xcaba0,r10
ram:0001ba14  mov r12,r11
ram:0001ba16  add r10,r11
ram:0001ba18  mulhi 0xc,r9,r16
ram:0001ba1c  mov 0xcaba0,r14
ram:0001ba22  mov r16,r15
ram:0001ba24  add r14,r15
ram:0001ba26  ld.w 0x4[r15],r17
ram:0001ba2a  ld.w 0x0[r11],r12
ram:0001ba2e  add r12,r17
ram:0001ba30  cmp r17,r13
ram:0001ba32  bh 0x0001ba46
ram:0001ba34  mulhi 0xc,r9,r11
ram:0001ba38  mov 0xcaba0,r17
ram:0001ba3e  mov r11,r10
ram:0001ba40  add r17,r10
ram:0001ba42  ld.w 0x8[r10],r8
ram:0001ba46  LAB_ram_0001ba46: add 0x1,r9
ram:0001ba48  zxb r9
ram:0001ba4a  mov r9,r16
ram:0001ba4c  cmp 0x1,r16
ram:0001ba4e  bc 0x0001b9d8
ram:0001ba50  cmp 0x1,r8
ram:0001ba52  bne 0x0001ba5c
ram:0001ba54  movea 0x231,r0,r11
ram:0001ba58  jr 0x0001bc00
ram:0001ba5c  LAB_ram_0001ba5c: cmp 0x2,r8
ram:0001ba5e  bne 0x0001ba74
ram:0001ba60  movhi 0x100,r0,r15
ram:0001ba64  ld.bu 0x3171[r15],r15
ram:0001ba68  cmp r0,r15
ram:0001ba6a  bne 0x0001ba74
ram:0001ba6c  movea 0x231,r0,r11
ram:0001ba70  jr 0x0001bc00
ram:0001ba74  LAB_ram_0001ba74: movhi 0x100,r0,r19
ram:0001ba78  ld.w 0x3194[r19],r19
ram:0001ba7c  movhi 0x100,r0,r1
ram:0001ba80  st.w r19,0x3308[r1]
ram:0001ba84  movhi 0x100,r0,r19
ram:0001ba88  ld.w 0x3308[r19],r19
ram:0001ba8c  add 0x4,r19
ram:0001ba8e  movhi 0x100,r0,r1
ram:0001ba92  st.w r19,0x3308[r1]
ram:0001ba96  movea 0x400,r0,r11
ram:0001ba9a  jr 0x0001bc00
ram:0001ba9e  LAB_ram_0001ba9e: movhi 0x100,r0,r14
ram:0001baa2  ld.hu 0x3300[r14],r14
ram:0001baa6  addi -0x11,r14,r0
ram:0001baaa  bc 0x0001bb80
ram:0001baac  movhi 0x100,r0,r6
ram:0001bab0  ld.w 0x3304[r6],r6
ram:0001bab4  movhi 0x100,r0,r13
ram:0001bab8  ld.hu 0x3300[r13],r13
ram:0001babc  mov r13,r7
ram:0001babe  movhi 0x100,r0,r8
ram:0001bac2  ld.w 0x3308[r8],r8
ram:0001bac6  jarl 0x0003f14c,lp
ram:0001baca  movhi 0x100,r0,r12
ram:0001bace  ld.w 0x3194[r12],r12
ram:0001bad2  movhi 0x100,r0,r11
ram:0001bad6  ld.w 0x314c[r11],r11
ram:0001bada  ld.w 0x4[r11],r10
ram:0001bade  ld.bu 0x0[r10],r17
ram:0001bae2  ori 0x40,r17,r16
ram:0001bae6  mov r16,r15
ram:0001bae8  zxb r15
ram:0001baea  st.b r15,0x0[r12]
ram:0001baee  mov 0x1,r9
ram:0001baf0  LAB_ram_0001baf0: movhi 0x100,r0,r13
ram:0001baf4  ld.w 0x3194[r13],r13
ram:0001baf8  mov r9,r14
ram:0001bafa  add r13,r14
ram:0001bafc  movhi 0x100,r0,r12
ram:0001bb00  ld.w 0x314c[r12],r12
ram:0001bb04  ld.w 0x4[r12],r10
ram:0001bb08  mov r9,r11
ram:0001bb0a  add r10,r11
ram:0001bb0c  ld.bu 0x0[r11],r17
ram:0001bb10  st.b r17,0x0[r14]
ram:0001bb14  add 0x1,r9
ram:0001bb16  zxb r9
ram:0001bb18  mov r9,r16
ram:0001bb1a  cmp 0x4,r16
ram:0001bb1c  bc 0x0001baf0
ram:0001bb1e  movhi 0x100,r0,r14
ram:0001bb22  ld.w 0x314c[r14],r14
ram:0001bb26  ld.w 0x4[r14],r15
ram:0001bb2a  add 0x4,r15
ram:0001bb2c  ld.bu 0x0[r15],r13
ram:0001bb30  mov r13,r12
ram:0001bb32  mov r12,r11
ram:0001bb34  shl 0x8,r11
ram:0001bb36  movhi 0x100,r0,r17
ram:0001bb3a  ld.w 0x314c[r17],r17
ram:0001bb3e  ld.w 0x4[r17],r10
ram:0001bb42  add 0x5,r10
ram:0001bb44  ld.bu 0x0[r10],r16
ram:0001bb48  mov r16,r15
ram:0001bb4a  or r11,r15
ram:0001bb4c  mov r15,r14
ram:0001bb4e  zxh r14
ram:0001bb50  movhi 0x100,r0,r1
ram:0001bb54  st.h r14,0x3300[r1]
ram:0001bb58  movhi 0x100,r0,r13
ram:0001bb5c  ld.hu 0x3300[r13],r13
ram:0001bb60  addi 0x4,r13,r12
ram:0001bb64  mov r12,r11
ram:0001bb66  zxh r11
ram:0001bb68  movhi 0x100,r0,r1
ram:0001bb6c  st.h r11,0x3198[r1]
ram:0001bb70  mov 0x1,r10
ram:0001bb72  movhi 0x100,r0,r1
ram:0001bb76  st.b r10,0x319f[r1]
ram:0001bb7a  movea 0x300,r0,r11
ram:0001bb7e  br 0x0001bc00
ram:0001bb80  LAB_ram_0001bb80: movhi 0x100,r0,r6
ram:0001bb84  ld.w 0x3304[r6],r6
ram:0001bb88  movhi 0x100,r0,r8
ram:0001bb8c  ld.w 0x3308[r8],r8
ram:0001bb90  movea 0x10,r0,r7
ram:0001bb94  jarl 0x0003f14c,lp
ram:0001bb98  movhi 0x100,r0,r19
ram:0001bb9c  ld.w 0x3308[r19],r19
ram:0001bba0  addi 0x10,r19,r19
ram:0001bba4  movhi 0x100,r0,r1
ram:0001bba8  st.w r19,0x3308[r1]
ram:0001bbac  movhi 0x100,r0,r11
ram:0001bbb0  ld.w 0x3308[r11],r11
ram:0001bbb4  movhi 0x100,r0,r19
ram:0001bbb8  ld.w 0x3304[r19],r19
ram:0001bbbc  addi 0x10,r19,r19
ram:0001bbc0  movhi 0x100,r0,r1
ram:0001bbc4  st.w r19,0x3304[r1]
ram:0001bbc8  movhi 0x100,r0,r11
ram:0001bbcc  ld.w 0x3304[r11],r11
ram:0001bbd0  movhi 0x100,r0,r19
ram:0001bbd4  ld.hu 0x3300[r19],r19
ram:0001bbd8  add -0x10,r19
ram:0001bbda  movhi 0x100,r0,r1
ram:0001bbde  st.h r19,0x3300[r1]
ram:0001bbe2  movhi 0x100,r0,r19
ram:0001bbe6  ld.hu 0x3300[r19],r19
ram:0001bbea  zxh r19
ram:0001bbec  movhi 0x100,r0,r1
ram:0001bbf0  st.h r19,0x3300[r1]
ram:0001bbf4  movhi 0x100,r0,r11
ram:0001bbf8  ld.hu 0x3300[r11],r11
ram:0001bbfc  movea 0x400,r0,r11
ram:0001bc00  LAB_ram_0001bc00: mov r11,r10
ram:0001bc02  ld.w 0x0[sp],lp
ram:0001bc06  add 0x4,sp
ram:0001bc08  jmp [lp]
*/
