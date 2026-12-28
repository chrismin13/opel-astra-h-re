// diag_36 @ ram:0001c07c  (462 bytes)

/* SID 36 handler */

uint diag_36(char param_1)

{
  uint uVar1;
  
  if (param_1 != '\0') {
    if (*(ushort *)(DAT_ram_0100314c + 8) < 2) {
      return 0x212;
    }
    DAT_ram_01003314 = *(char *)(*(int *)(DAT_ram_0100314c + 4) + 1);
    if ((((DAT_ram_01003314 != '\0') && (DAT_ram_01003314 != -0x80)) ||
        (*(ushort *)(DAT_ram_0100314c + 8) < 5)) ||
       ((*(ushort *)(DAT_ram_0100314c + 8) < 6 && (DAT_ram_01003314 == '\0')))) {
      return 0x212;
    }
    if (DAT_ram_01003182 == '\0') {
      return 0x222;
    }
    DAT_ram_01003310 = 0;
    uVar1 = 0;
    do {
      DAT_ram_01003310 =
           DAT_ram_01003310 * 0x100 + (uint)*(byte *)(uVar1 + 2 + *(int *)(DAT_ram_0100314c + 4));
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 3);
    DAT_ram_01003316 = *(short *)(DAT_ram_0100314c + 8) + -5;
  }
  uVar1 = FUN_ram_0003f234(param_1,DAT_ram_01003314,DAT_ram_01003310,DAT_ram_01003316,
                           *(int *)(DAT_ram_0100314c + 4) + 5);
  if (uVar1 == 0) {
    *DAT_ram_01003194 = **(byte **)(DAT_ram_0100314c + 4) | 0x40;
    DAT_ram_01003198 = 1;
    DAT_ram_0100319f = 1;
    uVar1 = 0x300;
  }
  else if (uVar1 == 0x78) {
    uVar1 = 0x400;
  }
  else {
    uVar1 = uVar1 & 0xffff | 0x200;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001c07c  add -0x8,sp
ram:0001c07e  st.w lp,0x4[sp]
ram:0001c082  mov r6,lp
ram:0001c084  zxb lp
ram:0001c086  mov lp,r17
ram:0001c088  cmp r0,r17
ram:0001c08a  bne 0x0001c090
ram:0001c08c  jr 0x0001c1a4
ram:0001c090  LAB_ram_0001c090: movhi 0x100,r0,r16
ram:0001c094  ld.w 0x314c[r16],r16
ram:0001c098  ld.hu 0x8[r16],r15
ram:0001c09c  cmp 0x2,r15
ram:0001c09e  bnc 0x0001c0a8
ram:0001c0a0  movea 0x212,r0,r11
ram:0001c0a4  jr 0x0001c240
ram:0001c0a8  LAB_ram_0001c0a8: movhi 0x100,r0,r13
ram:0001c0ac  ld.w 0x314c[r13],r13
ram:0001c0b0  ld.w 0x4[r13],r14
ram:0001c0b4  add 0x1,r14
ram:0001c0b6  ld.bu 0x0[r14],r19
ram:0001c0ba  movhi 0x100,r0,r1
ram:0001c0be  st.b r19,0x3314[r1]
ram:0001c0c2  movhi 0x100,r0,r12
ram:0001c0c6  ld.bu 0x3314[r12],r12
ram:0001c0ca  cmp r0,r12
ram:0001c0cc  be 0x0001c0dc
ram:0001c0ce  movhi 0x100,r0,r11
ram:0001c0d2  ld.bu 0x3314[r11],r11
ram:0001c0d6  addi -0x80,r11,r0
ram:0001c0da  bne 0x0001c108
ram:0001c0dc  LAB_ram_0001c0dc: movhi 0x100,r0,r10
ram:0001c0e0  ld.w 0x314c[r10],r10
ram:0001c0e4  ld.hu 0x8[r10],r17
ram:0001c0e8  cmp 0x5,r17
ram:0001c0ea  bc 0x0001c108
ram:0001c0ec  movhi 0x100,r0,r16
ram:0001c0f0  ld.w 0x314c[r16],r16
ram:0001c0f4  ld.hu 0x8[r16],r15
ram:0001c0f8  cmp 0x6,r15
ram:0001c0fa  bnc 0x0001c110
ram:0001c0fc  movhi 0x100,r0,r14
ram:0001c100  ld.bu 0x3314[r14],r14
ram:0001c104  cmp r0,r14
ram:0001c106  bne 0x0001c110
ram:0001c108  LAB_ram_0001c108: movea 0x212,r0,r11
ram:0001c10c  jr 0x0001c240
ram:0001c110  LAB_ram_0001c110: movhi 0x100,r0,r13
ram:0001c114  ld.bu 0x3182[r13],r13
ram:0001c118  cmp r0,r13
ram:0001c11a  bne 0x0001c124
ram:0001c11c  movea 0x222,r0,r11
ram:0001c120  jr 0x0001c240
ram:0001c124  LAB_ram_0001c124: mov 0x0,r19
ram:0001c126  movhi 0x100,r0,r1
ram:0001c12a  st.w r19,0x3310[r1]
ram:0001c12e  mov 0x0,r13
ram:0001c130  LAB_ram_0001c130: movhi 0x100,r0,r19
ram:0001c134  ld.w 0x3310[r19],r19
ram:0001c138  shl 0x8,r19
ram:0001c13a  movhi 0x100,r0,r1
ram:0001c13e  st.w r19,0x3310[r1]
ram:0001c142  movhi 0x100,r0,r10
ram:0001c146  ld.w 0x3310[r10],r10
ram:0001c14a  movhi 0x100,r0,r12
ram:0001c14e  ld.w 0x314c[r12],r12
ram:0001c152  mov r13,r11
ram:0001c154  addi 0x2,r11,r10
ram:0001c158  ld.w 0x4[r12],r16
ram:0001c15c  mov r10,r17
ram:0001c15e  add r16,r17
ram:0001c160  ld.bu 0x0[r17],r15
ram:0001c164  movhi 0x100,r0,r19
ram:0001c168  ld.w 0x3310[r19],r19
ram:0001c16c  add r15,r19
ram:0001c16e  movhi 0x100,r0,r1
ram:0001c172  st.w r19,0x3310[r1]
ram:0001c176  movhi 0x100,r0,r10
ram:0001c17a  ld.w 0x3310[r10],r10
ram:0001c17e  add 0x1,r13
ram:0001c180  zxb r13
ram:0001c182  mov r13,r14
ram:0001c184  cmp 0x3,r14
ram:0001c186  bc 0x0001c130
ram:0001c188  movhi 0x100,r0,r13
ram:0001c18c  ld.w 0x314c[r13],r13
ram:0001c190  ld.hu 0x8[r13],r12
ram:0001c194  addi -0x5,r12,r11
ram:0001c198  mov r11,r10
ram:0001c19a  zxh r10
ram:0001c19c  movhi 0x100,r0,r1
ram:0001c1a0  st.h r10,0x3316[r1]
ram:0001c1a4  LAB_ram_0001c1a4: mov lp,r17
ram:0001c1a6  mov r17,r6
ram:0001c1a8  movhi 0x100,r0,r16
ram:0001c1ac  ld.bu 0x3314[r16],r16
ram:0001c1b0  mov r16,r7
ram:0001c1b2  movhi 0x100,r0,r8
ram:0001c1b6  ld.w 0x3310[r8],r8
ram:0001c1ba  movhi 0x100,r0,r15
ram:0001c1be  ld.hu 0x3316[r15],r15
ram:0001c1c2  mov r15,r9
ram:0001c1c4  movhi 0x100,r0,r13
ram:0001c1c8  ld.w 0x314c[r13],r13
ram:0001c1cc  ld.w 0x4[r13],r14
ram:0001c1d0  add 0x5,r14
ram:0001c1d2  st.w r14,0x0[sp]
ram:0001c1d6  jarl 0x0003f234,lp
ram:0001c1da  mov r10,r11
ram:0001c1dc  mov r11,r13
ram:0001c1de  mov r13,r12
ram:0001c1e0  cmp r0,r12
ram:0001c1e2  bne 0x0001c222
ram:0001c1e4  movhi 0x100,r0,r11
ram:0001c1e8  ld.w 0x3194[r11],r11
ram:0001c1ec  movhi 0x100,r0,r10
ram:0001c1f0  ld.w 0x314c[r10],r10
ram:0001c1f4  ld.w 0x4[r10],r17
ram:0001c1f8  ld.bu 0x0[r17],r16
ram:0001c1fc  ori 0x40,r16,r15
ram:0001c200  mov r15,r14
ram:0001c202  zxb r14
ram:0001c204  st.b r14,0x0[r11]
ram:0001c208  mov 0x1,r13
ram:0001c20a  movhi 0x100,r0,r1
ram:0001c20e  st.h r13,0x3198[r1]
ram:0001c212  mov 0x1,r12
ram:0001c214  movhi 0x100,r0,r1
ram:0001c218  st.b r12,0x319f[r1]
ram:0001c21c  movea 0x300,r0,r11
ram:0001c220  br 0x0001c240
ram:0001c222  LAB_ram_0001c222: mov r13,r11
ram:0001c224  addi -0x78,r11,r0
ram:0001c228  bne 0x0001c230
ram:0001c22a  movea 0x400,r0,r11
ram:0001c22e  br 0x0001c240
ram:0001c230  LAB_ram_0001c230: mov r13,r10
ram:0001c232  ori 0x200,r10,r17
ram:0001c236  mov r17,r16
ram:0001c238  zxh r16
ram:0001c23a  mov r16,r15
ram:0001c23c  mov r15,r11
ram:0001c23e  zxh r11
ram:0001c240  LAB_ram_0001c240: mov r11,r10
ram:0001c242  ld.w 0x4[sp],lp
ram:0001c246  add 0x8,sp
ram:0001c248  jmp [lp]
*/
