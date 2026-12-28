// diag_3B_write_did @ ram:0001c24a  (388 bytes)

/* SID 3B handler */

uint diag_3B_write_did(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  if (*(ushort *)(DAT_ram_0100314c + 8) < 2) {
    uVar4 = 0x212;
  }
  else {
    bVar1 = *(byte *)(*(int *)(DAT_ram_0100314c + 4) + 1);
    iVar2 = FUN_ram_0001e088(&diag_dids,0x10,0,0x2e,bVar1);
    if (iVar2 == 0xffff) {
      uVar4 = 0x231;
    }
    else {
      iVar3 = iVar2 * 0x10;
      if ((*(int *)(&DAT_ram_000cad40 + iVar3) == 1) ||
         ((*(int *)(&DAT_ram_000cad40 + iVar3) == 2 && (DAT_ram_01003171 == '\0')))) {
        uVar4 = 0x231;
      }
      else {
        bStack_11 = (char)*(undefined2 *)(DAT_ram_0100314c + 8) - 2;
        if ((bStack_11 < (byte)(&DAT_ram_000cad39)[iVar3]) ||
           ((byte)(&DAT_ram_000cad3a)[iVar3] < bStack_11)) {
          uVar4 = 0x212;
        }
        else {
          uVar4 = (*(code *)(&PTR_FUN_ram_0003f334_ram_000cad44)[iVar2 * 4])
                            (param_1,*(int *)(DAT_ram_0100314c + 4) + 2,&bStack_11,1);
          if (uVar4 == 0) {
            *DAT_ram_01003194 = **(byte **)(DAT_ram_0100314c + 4) | 0x40;
            DAT_ram_01003194[1] = bVar1;
            DAT_ram_01003198 = 2;
            DAT_ram_0100319f = 1;
            uVar4 = 0x300;
          }
          else if (uVar4 == 0x78) {
            uVar4 = 0x400;
          }
          else {
            uVar4 = uVar4 & 0xffff | 0x200;
          }
        }
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0001c24a  addi -0x18,sp,sp
ram:0001c24e  st.w lp,0x14[sp]
ram:0001c252  st.w r27,0x10[sp]
ram:0001c256  st.w r28,0xc[sp]
ram:0001c25a  st.w r29,0x8[sp]
ram:0001c25e  mov r6,r28
ram:0001c260  zxb r28
ram:0001c262  movhi 0x100,r0,r17
ram:0001c266  ld.w 0x314c[r17],r17
ram:0001c26a  ld.hu 0x8[r17],r16
ram:0001c26e  cmp 0x2,r16
ram:0001c270  bnc 0x0001c27a
ram:0001c272  movea 0x212,r0,r11
ram:0001c276  jr 0x0001c3b6
ram:0001c27a  LAB_ram_0001c27a: movhi 0x100,r0,r14
ram:0001c27e  ld.w 0x314c[r14],r14
ram:0001c282  ld.w 0x4[r14],r15
ram:0001c286  add 0x1,r15
ram:0001c288  ld.bu 0x0[r15],r27
ram:0001c28c  mov 0xcad38,r6
ram:0001c292  mov r27,r13
ram:0001c294  st.w r13,0x0[sp]
ram:0001c298  movea 0x10,r0,r7
ram:0001c29c  mov 0x0,r8
ram:0001c29e  movea 0x2e,r0,r9
ram:0001c2a2  jarl 0x0001e088,lp
ram:0001c2a6  mov r10,r11
ram:0001c2a8  mov r11,r12
ram:0001c2aa  xori 0xffff,r12,r0
ram:0001c2ae  bne 0x0001c2b8
ram:0001c2b0  movea 0x231,r0,r11
ram:0001c2b4  jr 0x0001c3b6
ram:0001c2b8  LAB_ram_0001c2b8: mov r11,r10
ram:0001c2ba  shl 0x4,r10
ram:0001c2bc  mov r10,r11
ram:0001c2be  mov 0xcad38,r17
ram:0001c2c4  mov r11,r29
ram:0001c2c6  add r17,r29
ram:0001c2c8  ld.w 0x8[r29],r16
ram:0001c2cc  cmp 0x1,r16
ram:0001c2ce  be 0x0001c2e4
ram:0001c2d0  ld.w 0x8[r29],r15
ram:0001c2d4  cmp 0x2,r15
ram:0001c2d6  bne 0x0001c2ea
ram:0001c2d8  movhi 0x100,r0,r14
ram:0001c2dc  ld.bu 0x3171[r14],r14
ram:0001c2e0  cmp r0,r14
ram:0001c2e2  bne 0x0001c2ea
ram:0001c2e4  LAB_ram_0001c2e4: movea 0x231,r0,r11
ram:0001c2e8  br 0x0001c3b6
ram:0001c2ea  LAB_ram_0001c2ea: movhi 0x100,r0,r13
ram:0001c2ee  ld.w 0x314c[r13],r13
ram:0001c2f2  ld.hu 0x8[r13],r12
ram:0001c2f6  addi -0x2,r12,r11
ram:0001c2fa  mov r11,r10
ram:0001c2fc  zxb r10
ram:0001c2fe  st.b r10,0x7[sp]
ram:0001c302  ld.bu 0x7[sp],r17
ram:0001c306  ld.bu 0x1[r29],r16
ram:0001c30a  cmp r16,r17
ram:0001c30c  bc 0x0001c31a
ram:0001c30e  ld.bu 0x7[sp],r15
ram:0001c312  ld.bu 0x2[r29],r14
ram:0001c316  cmp r14,r15
ram:0001c318  bnh 0x0001c320
ram:0001c31a  LAB_ram_0001c31a: movea 0x212,r0,r11
ram:0001c31e  br 0x0001c3b6
ram:0001c320  LAB_ram_0001c320: mov r28,r13
ram:0001c322  mov r13,r6
ram:0001c324  movhi 0x100,r0,r11
ram:0001c328  ld.w 0x314c[r11],r11
ram:0001c32c  ld.w 0x4[r11],r12
ram:0001c330  add 0x2,r12
ram:0001c332  mov r12,r7
ram:0001c334  movea 0x7,sp,r8
ram:0001c338  mov 0x1,r9
ram:0001c33a  ld.w 0xc[r29],r10
ram:0001c33e  mov 0x1c346,lp
ram:0001c344  jmp [r10]
ram:0001c346  mov r10,r11
ram:0001c348  mov r11,r17
ram:0001c34a  cmp r0,r17
ram:0001c34c  bne 0x0001c39a
ram:0001c34e  movhi 0x100,r0,r16
ram:0001c352  ld.w 0x3194[r16],r16
ram:0001c356  movhi 0x100,r0,r15
ram:0001c35a  ld.w 0x314c[r15],r15
ram:0001c35e  ld.w 0x4[r15],r14
ram:0001c362  ld.bu 0x0[r14],r13
ram:0001c366  ori 0x40,r13,r12
ram:0001c36a  mov r12,r11
ram:0001c36c  zxb r11
ram:0001c36e  st.b r11,0x0[r16]
ram:0001c372  movhi 0x100,r0,r10
ram:0001c376  ld.w 0x3194[r10],r10
ram:0001c37a  add 0x1,r10
ram:0001c37c  st.b r27,0x0[r10]
ram:0001c380  mov 0x2,r17
ram:0001c382  movhi 0x100,r0,r1
ram:0001c386  st.h r17,0x3198[r1]
ram:0001c38a  mov 0x1,r16
ram:0001c38c  movhi 0x100,r0,r1
ram:0001c390  st.b r16,0x319f[r1]
ram:0001c394  movea 0x300,r0,r11
ram:0001c398  br 0x0001c3b6
ram:0001c39a  LAB_ram_0001c39a: mov r11,r15
ram:0001c39c  addi -0x78,r15,r0
ram:0001c3a0  bne 0x0001c3a8
ram:0001c3a2  movea 0x400,r0,r11
ram:0001c3a6  br 0x0001c3b6
ram:0001c3a8  LAB_ram_0001c3a8: mov r11,r14
ram:0001c3aa  ori 0x200,r14,r13
ram:0001c3ae  mov r13,r12
ram:0001c3b0  zxh r12
ram:0001c3b2  mov r12,r11
ram:0001c3b4  zxh r11
ram:0001c3b6  LAB_ram_0001c3b6: mov r11,r10
ram:0001c3b8  ld.w 0x14[sp],lp
ram:0001c3bc  ld.w 0x8[sp],r29
ram:0001c3c0  ld.w 0xc[sp],r28
ram:0001c3c4  ld.w 0x10[sp],r27
ram:0001c3c8  addi 0x18,sp,sp
ram:0001c3cc  jmp [lp]
*/
