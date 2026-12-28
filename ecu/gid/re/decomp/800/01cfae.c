// diag_31 @ ram:0001cfae  (708 bytes)

/* SID 31 handler */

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
  
  if (*(short *)(DAT_ram_0100314c + 8) == 7) {
    if (DAT_ram_0100000c == '\0') {
      local_10 = DAT_ram_000c1b63;
      uStack_f = DAT_ram_000c1b64;
      uStack_e = DAT_ram_000c1b65;
      uStack_d = DAT_ram_000c1b66;
      uStack_c = DAT_ram_000c1b67;
      uStack_b = DAT_ram_000c1b68;
      iVar1 = FUN_ram_000bd684(*(int *)(DAT_ram_0100314c + 4) + 1,&local_10,6);
      if (iVar1 == 0) {
        uVar2 = FUN_ram_00040fea(param_1,*(int *)(DAT_ram_0100314c + 4) + 1);
        if (uVar2 == 0) {
          DAT_ram_0100000c = '\x01';
          FUN_ram_000abd58(DAT_ram_01003194,0,7);
          *DAT_ram_01003194 = **(byte **)(DAT_ram_0100314c + 4) | 0x40;
          DAT_ram_01003198 = 7;
          DAT_ram_0100319f = 1;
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
      local_10 = DAT_ram_000c1b6b;
      uStack_f = DAT_ram_000c1b6c;
      uStack_e = DAT_ram_000c1b6d;
      uStack_d = DAT_ram_000c1b6e;
      uStack_c = DAT_ram_000c1b6f;
      uStack_b = DAT_ram_000c1b70;
      iVar1 = FUN_ram_000bd684(*(int *)(DAT_ram_0100314c + 4) + 1,&local_10,6);
      if (iVar1 == 0) {
        FUN_ram_00040fea(param_1,*(int *)(DAT_ram_0100314c + 4) + 1);
        DAT_ram_0100000c = '\0';
        FUN_ram_000abd58(DAT_ram_01003194,0,7);
        *DAT_ram_01003194 = **(byte **)(DAT_ram_0100314c + 4) | 0x40;
        DAT_ram_01003194[1] = 0xb0;
        DAT_ram_01003198 = 7;
        DAT_ram_0100319f = 1;
        uVar2 = 0x300;
      }
      else {
        uVar2 = FUN_ram_00040fea(param_1,*(int *)(DAT_ram_0100314c + 4) + 1);
        if (uVar2 == 0) {
          FUN_ram_000abd0e(DAT_ram_01003194 + 1,*(int *)(DAT_ram_0100314c + 4) + 1,6);
          *DAT_ram_01003194 = **(byte **)(DAT_ram_0100314c + 4) | 0x40;
          DAT_ram_01003198 = 7;
          DAT_ram_0100319f = 1;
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
ram:0001cfae  add -0x10,sp
ram:0001cfb0  st.w lp,0xc[sp]
ram:0001cfb4  st.w r29,0x8[sp]
ram:0001cfb8  mov r6,r29
ram:0001cfba  zxb r29
ram:0001cfbc  movhi 0x100,r0,r17
ram:0001cfc0  ld.w 0x314c[r17],r17
ram:0001cfc4  ld.hu 0x8[r17],r16
ram:0001cfc8  cmp 0x7,r16
ram:0001cfca  be 0x0001cfd4
ram:0001cfcc  movea 0x212,r0,r11
ram:0001cfd0  jr 0x0001d262
ram:0001cfd4  LAB_ram_0001cfd4: movhi 0x100,r0,r15
ram:0001cfd8  ld.bu 0xc[r15],r15
ram:0001cfdc  cmp r0,r15
ram:0001cfde  be 0x0001cfe4
ram:0001cfe0  jr 0x0001d0e6
ram:0001cfe4  LAB_ram_0001cfe4: mov 0xc1b63,r14
ram:0001cfea  movea 0x0,sp,r13
ram:0001cfee  ld.b 0x0[r14],r12
ram:0001cff2  st.b r12,0x0[r13]
ram:0001cff6  ld.b 0x1[r14],r11
ram:0001cffa  st.b r11,0x1[r13]
ram:0001cffe  ld.b 0x2[r14],r10
ram:0001d002  st.b r10,0x2[r13]
ram:0001d006  ld.b 0x3[r14],r17
ram:0001d00a  st.b r17,0x3[r13]
ram:0001d00e  ld.b 0x4[r14],r16
ram:0001d012  st.b r16,0x4[r13]
ram:0001d016  ld.b 0x5[r14],r15
ram:0001d01a  st.b r15,0x5[r13]
ram:0001d01e  movhi 0x100,r0,r13
ram:0001d022  ld.w 0x314c[r13],r13
ram:0001d026  ld.w 0x4[r13],r14
ram:0001d02a  add 0x1,r14
ram:0001d02c  mov r14,r6
ram:0001d02e  movea 0x0,sp,r7
ram:0001d032  mov 0x6,r8
ram:0001d034  jarl 0x000bd684,lp
ram:0001d038  mov r10,r11
ram:0001d03a  cmp r0,r11
ram:0001d03c  bne 0x0001d0de
ram:0001d03e  mov r29,r12
ram:0001d040  mov r12,r6
ram:0001d042  movhi 0x100,r0,r10
ram:0001d046  ld.w 0x314c[r10],r10
ram:0001d04a  ld.w 0x4[r10],r11
ram:0001d04e  add 0x1,r11
ram:0001d050  mov r11,r7
ram:0001d052  jarl 0x00040fea,lp
ram:0001d056  mov r10,r11
ram:0001d058  mov r11,r12
ram:0001d05a  cmp r0,r12
ram:0001d05c  be 0x0001d068
ram:0001d05e  movea 0x78,r0,r18
ram:0001d062  cmp r18,r12
ram:0001d064  be 0x0001d0c2
ram:0001d066  br 0x0001d0ca
ram:0001d068  LAB_ram_0001d068: mov 0x1,r19
ram:0001d06a  movhi 0x100,r0,r1
ram:0001d06e  st.b r19,0xc[r1]
ram:0001d072  movhi 0x100,r0,r6
ram:0001d076  ld.w 0x3194[r6],r6
ram:0001d07a  mov 0x0,r7
ram:0001d07c  mov 0x7,r8
ram:0001d07e  jarl 0x000abd58,lp
ram:0001d082  movhi 0x100,r0,r17
ram:0001d086  ld.w 0x3194[r17],r17
ram:0001d08a  movhi 0x100,r0,r16
ram:0001d08e  ld.w 0x314c[r16],r16
ram:0001d092  ld.w 0x4[r16],r15
ram:0001d096  ld.bu 0x0[r15],r14
ram:0001d09a  ori 0x40,r14,r13
ram:0001d09e  mov r13,r12
ram:0001d0a0  zxb r12
ram:0001d0a2  st.b r12,0x0[r17]
ram:0001d0a6  mov 0x7,r11
ram:0001d0a8  movhi 0x100,r0,r1
ram:0001d0ac  st.h r11,0x3198[r1]
ram:0001d0b0  mov 0x1,r10
ram:0001d0b2  movhi 0x100,r0,r1
ram:0001d0b6  st.b r10,0x319f[r1]
ram:0001d0ba  movea 0x300,r0,r11
ram:0001d0be  jr 0x0001d262
ram:0001d0c2  LAB_ram_0001d0c2: movea 0x400,r0,r11
ram:0001d0c6  jr 0x0001d262
ram:0001d0ca  LAB_ram_0001d0ca: mov r11,r17
ram:0001d0cc  ori 0x200,r17,r16
ram:0001d0d0  mov r16,r15
ram:0001d0d2  zxh r15
ram:0001d0d4  mov r15,r14
ram:0001d0d6  mov r14,r11
ram:0001d0d8  zxh r11
ram:0001d0da  jr 0x0001d262
ram:0001d0de  LAB_ram_0001d0de: movea 0x212,r0,r11
ram:0001d0e2  jr 0x0001d262
ram:0001d0e6  LAB_ram_0001d0e6: mov 0xc1b6b,r13
ram:0001d0ec  movea 0x0,sp,r12
ram:0001d0f0  ld.b 0x0[r13],r11
ram:0001d0f4  st.b r11,0x0[r12]
ram:0001d0f8  ld.b 0x1[r13],r10
ram:0001d0fc  st.b r10,0x1[r12]
ram:0001d100  ld.b 0x2[r13],r17
ram:0001d104  st.b r17,0x2[r12]
ram:0001d108  ld.b 0x3[r13],r16
ram:0001d10c  st.b r16,0x3[r12]
ram:0001d110  ld.b 0x4[r13],r15
ram:0001d114  st.b r15,0x4[r12]
ram:0001d118  ld.b 0x5[r13],r14
ram:0001d11c  st.b r14,0x5[r12]
ram:0001d120  movhi 0x100,r0,r12
ram:0001d124  ld.w 0x314c[r12],r12
ram:0001d128  ld.w 0x4[r12],r13
ram:0001d12c  add 0x1,r13
ram:0001d12e  mov r13,r6
ram:0001d130  movea 0x0,sp,r7
ram:0001d134  mov 0x6,r8
ram:0001d136  jarl 0x000bd684,lp
ram:0001d13a  cmp r0,r10
ram:0001d13c  bne 0x0001d1c2
ram:0001d13e  mov r29,r11
ram:0001d140  mov r11,r6
ram:0001d142  movhi 0x100,r0,r17
ram:0001d146  ld.w 0x314c[r17],r17
ram:0001d14a  ld.w 0x4[r17],r10
ram:0001d14e  add 0x1,r10
ram:0001d150  mov r10,r7
ram:0001d152  jarl 0x00040fea,lp
ram:0001d156  mov r10,r11
ram:0001d158  mov 0x0,r19
ram:0001d15a  movhi 0x100,r0,r1
ram:0001d15e  st.b r19,0xc[r1]
ram:0001d162  movhi 0x100,r0,r6
ram:0001d166  ld.w 0x3194[r6],r6
ram:0001d16a  mov 0x0,r7
ram:0001d16c  mov 0x7,r8
ram:0001d16e  jarl 0x000abd58,lp
ram:0001d172  movhi 0x100,r0,r16
ram:0001d176  ld.w 0x3194[r16],r16
ram:0001d17a  movhi 0x100,r0,r15
ram:0001d17e  ld.w 0x314c[r15],r15
ram:0001d182  ld.w 0x4[r15],r14
ram:0001d186  ld.bu 0x0[r14],r13
ram:0001d18a  ori 0x40,r13,r12
ram:0001d18e  mov r12,r11
ram:0001d190  zxb r11
ram:0001d192  st.b r11,0x0[r16]
ram:0001d196  movhi 0x100,r0,r10
ram:0001d19a  ld.w 0x3194[r10],r10
ram:0001d19e  add 0x1,r10
ram:0001d1a0  movea 0xb0,r0,r17
ram:0001d1a4  st.b r17,0x0[r10]
ram:0001d1a8  mov 0x7,r16
ram:0001d1aa  movhi 0x100,r0,r1
ram:0001d1ae  st.h r16,0x3198[r1]
ram:0001d1b2  mov 0x1,r15
ram:0001d1b4  movhi 0x100,r0,r1
ram:0001d1b8  st.b r15,0x319f[r1]
ram:0001d1bc  movea 0x300,r0,r11
ram:0001d1c0  br 0x0001d262
ram:0001d1c2  LAB_ram_0001d1c2: mov r29,r14
ram:0001d1c4  mov r14,r6
ram:0001d1c6  movhi 0x100,r0,r12
ram:0001d1ca  ld.w 0x314c[r12],r12
ram:0001d1ce  ld.w 0x4[r12],r13
ram:0001d1d2  add 0x1,r13
ram:0001d1d4  mov r13,r7
ram:0001d1d6  jarl 0x00040fea,lp
ram:0001d1da  mov r10,r11
ram:0001d1dc  mov r11,r12
ram:0001d1de  cmp r0,r12
ram:0001d1e0  be 0x0001d1ec
ram:0001d1e2  movea 0x78,r0,r18
ram:0001d1e6  cmp r18,r12
ram:0001d1e8  be 0x0001d24c
ram:0001d1ea  br 0x0001d252
ram:0001d1ec  LAB_ram_0001d1ec: movhi 0x100,r0,r11
ram:0001d1f0  ld.w 0x3194[r11],r11
ram:0001d1f4  add 0x1,r11
ram:0001d1f6  mov r11,r6
ram:0001d1f8  movhi 0x100,r0,r17
ram:0001d1fc  ld.w 0x314c[r17],r17
ram:0001d200  ld.w 0x4[r17],r10
ram:0001d204  add 0x1,r10
ram:0001d206  mov r10,r7
ram:0001d208  mov 0x6,r8
ram:0001d20a  jarl 0x000abd0e,lp
ram:0001d20e  movhi 0x100,r0,r16
ram:0001d212  ld.w 0x3194[r16],r16
ram:0001d216  movhi 0x100,r0,r15
ram:0001d21a  ld.w 0x314c[r15],r15
ram:0001d21e  ld.w 0x4[r15],r14
ram:0001d222  ld.bu 0x0[r14],r13
ram:0001d226  ori 0x40,r13,r12
ram:0001d22a  mov r12,r11
ram:0001d22c  zxb r11
ram:0001d22e  st.b r11,0x0[r16]
ram:0001d232  mov 0x7,r10
ram:0001d234  movhi 0x100,r0,r1
ram:0001d238  st.h r10,0x3198[r1]
ram:0001d23c  mov 0x1,r17
ram:0001d23e  movhi 0x100,r0,r1
ram:0001d242  st.b r17,0x319f[r1]
ram:0001d246  movea 0x300,r0,r11
ram:0001d24a  br 0x0001d262
ram:0001d24c  LAB_ram_0001d24c: movea 0x400,r0,r11
ram:0001d250  br 0x0001d262
ram:0001d252  LAB_ram_0001d252: mov r11,r16
ram:0001d254  ori 0x200,r16,r15
ram:0001d258  mov r15,r14
ram:0001d25a  zxh r14
ram:0001d25c  mov r14,r13
ram:0001d25e  mov r13,r11
ram:0001d260  zxh r11
ram:0001d262  LAB_ram_0001d262: mov r11,r10
ram:0001d264  ld.w 0xc[sp],lp
ram:0001d268  ld.w 0x8[sp],r29
ram:0001d26c  addi 0x10,sp,sp
ram:0001d270  jmp [lp]
*/
