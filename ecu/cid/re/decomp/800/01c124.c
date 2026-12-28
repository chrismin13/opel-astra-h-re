// diag_36 @ ram:0001c124  (462 bytes)

/* Service 36: data block for the download */

uint diag_36(char param_1)

{
  uint uVar1;
  
  if (param_1 != '\0') {
    if (*(ushort *)(DAT_ram_01083938 + 8) < 2) {
      return 0x212;
    }
    DAT_ram_01083b00 = *(char *)(*(int *)(DAT_ram_01083938 + 4) + 1);
    if ((((DAT_ram_01083b00 != '\0') && (DAT_ram_01083b00 != -0x80)) ||
        (*(ushort *)(DAT_ram_01083938 + 8) < 5)) ||
       ((*(ushort *)(DAT_ram_01083938 + 8) < 6 && (DAT_ram_01083b00 == '\0')))) {
      return 0x212;
    }
    if (DAT_ram_0108396e == '\0') {
      return 0x222;
    }
    DAT_ram_01083afc = 0;
    uVar1 = 0;
    do {
      DAT_ram_01083afc =
           DAT_ram_01083afc * 0x100 + (uint)*(byte *)(uVar1 + 2 + *(int *)(DAT_ram_01083938 + 4));
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 3);
    DAT_ram_01083b02 = *(short *)(DAT_ram_01083938 + 8) + -5;
  }
  uVar1 = diag_return_0c(param_1,DAT_ram_01083b00,DAT_ram_01083afc,DAT_ram_01083b02,
                         *(int *)(DAT_ram_01083938 + 4) + 5);
  if (uVar1 == 0) {
    *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
    DAT_ram_01083984 = 1;
    DAT_ram_0108398b = 1;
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
ram:0001c124  add -0x8,sp
ram:0001c126  st.w lp,0x4[sp]
ram:0001c12a  mov r6,lp
ram:0001c12c  zxb lp
ram:0001c12e  mov lp,r17
ram:0001c130  cmp r0,r17
ram:0001c132  bne 0x0001c138
ram:0001c134  jr 0x0001c24c
ram:0001c138  LAB_ram_0001c138: movhi 0x108,r0,r16
ram:0001c13c  ld.w 0x3938[r16],r16
ram:0001c140  ld.hu 0x8[r16],r15
ram:0001c144  cmp 0x2,r15
ram:0001c146  bnc 0x0001c150
ram:0001c148  movea 0x212,r0,r11
ram:0001c14c  jr 0x0001c2e8
ram:0001c150  LAB_ram_0001c150: movhi 0x108,r0,r13
ram:0001c154  ld.w 0x3938[r13],r13
ram:0001c158  ld.w 0x4[r13],r14
ram:0001c15c  add 0x1,r14
ram:0001c15e  ld.bu 0x0[r14],r19
ram:0001c162  movhi 0x108,r0,r1
ram:0001c166  st.b r19,0x3b00[r1]
ram:0001c16a  movhi 0x108,r0,r12
ram:0001c16e  ld.bu 0x3b00[r12],r12
ram:0001c172  cmp r0,r12
ram:0001c174  be 0x0001c184
ram:0001c176  movhi 0x108,r0,r11
ram:0001c17a  ld.bu 0x3b00[r11],r11
ram:0001c17e  addi -0x80,r11,r0
ram:0001c182  bne 0x0001c1b0
ram:0001c184  LAB_ram_0001c184: movhi 0x108,r0,r10
ram:0001c188  ld.w 0x3938[r10],r10
ram:0001c18c  ld.hu 0x8[r10],r17
ram:0001c190  cmp 0x5,r17
ram:0001c192  bc 0x0001c1b0
ram:0001c194  movhi 0x108,r0,r16
ram:0001c198  ld.w 0x3938[r16],r16
ram:0001c19c  ld.hu 0x8[r16],r15
ram:0001c1a0  cmp 0x6,r15
ram:0001c1a2  bnc 0x0001c1b8
ram:0001c1a4  movhi 0x108,r0,r14
ram:0001c1a8  ld.bu 0x3b00[r14],r14
ram:0001c1ac  cmp r0,r14
ram:0001c1ae  bne 0x0001c1b8
ram:0001c1b0  LAB_ram_0001c1b0: movea 0x212,r0,r11
ram:0001c1b4  jr 0x0001c2e8
ram:0001c1b8  LAB_ram_0001c1b8: movhi 0x108,r0,r13
ram:0001c1bc  ld.bu 0x396e[r13],r13
ram:0001c1c0  cmp r0,r13
ram:0001c1c2  bne 0x0001c1cc
ram:0001c1c4  movea 0x222,r0,r11
ram:0001c1c8  jr 0x0001c2e8
ram:0001c1cc  LAB_ram_0001c1cc: mov 0x0,r19
ram:0001c1ce  movhi 0x108,r0,r1
ram:0001c1d2  st.w r19,0x3afc[r1]
ram:0001c1d6  mov 0x0,r13
ram:0001c1d8  LAB_ram_0001c1d8: movhi 0x108,r0,r19
ram:0001c1dc  ld.w 0x3afc[r19],r19
ram:0001c1e0  shl 0x8,r19
ram:0001c1e2  movhi 0x108,r0,r1
ram:0001c1e6  st.w r19,0x3afc[r1]
ram:0001c1ea  movhi 0x108,r0,r10
ram:0001c1ee  ld.w 0x3afc[r10],r10
ram:0001c1f2  movhi 0x108,r0,r12
ram:0001c1f6  ld.w 0x3938[r12],r12
ram:0001c1fa  mov r13,r11
ram:0001c1fc  addi 0x2,r11,r10
ram:0001c200  ld.w 0x4[r12],r16
ram:0001c204  mov r10,r17
ram:0001c206  add r16,r17
ram:0001c208  ld.bu 0x0[r17],r15
ram:0001c20c  movhi 0x108,r0,r19
ram:0001c210  ld.w 0x3afc[r19],r19
ram:0001c214  add r15,r19
ram:0001c216  movhi 0x108,r0,r1
ram:0001c21a  st.w r19,0x3afc[r1]
ram:0001c21e  movhi 0x108,r0,r10
ram:0001c222  ld.w 0x3afc[r10],r10
ram:0001c226  add 0x1,r13
ram:0001c228  zxb r13
ram:0001c22a  mov r13,r14
ram:0001c22c  cmp 0x3,r14
ram:0001c22e  bc 0x0001c1d8
ram:0001c230  movhi 0x108,r0,r13
ram:0001c234  ld.w 0x3938[r13],r13
ram:0001c238  ld.hu 0x8[r13],r12
ram:0001c23c  addi -0x5,r12,r11
ram:0001c240  mov r11,r10
ram:0001c242  zxh r10
ram:0001c244  movhi 0x108,r0,r1
ram:0001c248  st.h r10,0x3b02[r1]
ram:0001c24c  LAB_ram_0001c24c: mov lp,r17
ram:0001c24e  mov r17,r6
ram:0001c250  movhi 0x108,r0,r16
ram:0001c254  ld.bu 0x3b00[r16],r16
ram:0001c258  mov r16,r7
ram:0001c25a  movhi 0x108,r0,r8
ram:0001c25e  ld.w 0x3afc[r8],r8
ram:0001c262  movhi 0x108,r0,r15
ram:0001c266  ld.hu 0x3b02[r15],r15
ram:0001c26a  mov r15,r9
ram:0001c26c  movhi 0x108,r0,r13
ram:0001c270  ld.w 0x3938[r13],r13
ram:0001c274  ld.w 0x4[r13],r14
ram:0001c278  add 0x5,r14
ram:0001c27a  st.w r14,0x0[sp]
ram:0001c27e  jarl 0x0003e7de,lp
ram:0001c282  mov r10,r11
ram:0001c284  mov r11,r13
ram:0001c286  mov r13,r12
ram:0001c288  cmp r0,r12
ram:0001c28a  bne 0x0001c2ca
ram:0001c28c  movhi 0x108,r0,r11
ram:0001c290  ld.w 0x3980[r11],r11
ram:0001c294  movhi 0x108,r0,r10
ram:0001c298  ld.w 0x3938[r10],r10
ram:0001c29c  ld.w 0x4[r10],r17
ram:0001c2a0  ld.bu 0x0[r17],r16
ram:0001c2a4  ori 0x40,r16,r15
ram:0001c2a8  mov r15,r14
ram:0001c2aa  zxb r14
ram:0001c2ac  st.b r14,0x0[r11]
ram:0001c2b0  mov 0x1,r13
ram:0001c2b2  movhi 0x108,r0,r1
ram:0001c2b6  st.h r13,0x3984[r1]
ram:0001c2ba  mov 0x1,r12
ram:0001c2bc  movhi 0x108,r0,r1
ram:0001c2c0  st.b r12,0x398b[r1]
ram:0001c2c4  movea 0x300,r0,r11
ram:0001c2c8  br 0x0001c2e8
ram:0001c2ca  LAB_ram_0001c2ca: mov r13,r11
ram:0001c2cc  addi -0x78,r11,r0
ram:0001c2d0  bne 0x0001c2d8
ram:0001c2d2  movea 0x400,r0,r11
ram:0001c2d6  br 0x0001c2e8
ram:0001c2d8  LAB_ram_0001c2d8: mov r13,r10
ram:0001c2da  ori 0x200,r10,r17
ram:0001c2de  mov r17,r16
ram:0001c2e0  zxh r16
ram:0001c2e2  mov r16,r15
ram:0001c2e4  mov r15,r11
ram:0001c2e6  zxh r11
ram:0001c2e8  LAB_ram_0001c2e8: mov r11,r10
ram:0001c2ea  ld.w 0x4[sp],lp
ram:0001c2ee  add 0x8,sp
ram:0001c2f0  jmp [lp]
*/
