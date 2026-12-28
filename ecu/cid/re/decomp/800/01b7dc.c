// diag_1A_read_did @ ram:0001b7dc  (374 bytes)

/* Service 1A: DID from table 0xCAD38; 7F 1A 31 when unknown or locked */

uint diag_1A_read_did(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  if (*(short *)(DAT_ram_01083938 + 8) == 2) {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 1);
    iVar2 = diag_find_id(&DAT_ram_000c5274,0x10,0,0x2e,bVar1);
    if (iVar2 == 0xffff) {
      uVar4 = 0x231;
    }
    else {
      iVar3 = iVar2 * 0x10;
      if ((*(int *)(&DAT_ram_000c5278 + iVar3) == 1) ||
         ((*(int *)(&DAT_ram_000c5278 + iVar3) == 2 && (DAT_ram_0108395d == '\0')))) {
        uVar4 = 0x231;
      }
      else {
        bStack_11 = (&DAT_ram_000c5276)[iVar3];
        if (DAT_ram_0108397c < (ushort)(bStack_11 + 2)) {
          uVar4 = 0x231;
        }
        else {
          uVar4 = (*(code *)(&PTR_did_01_crashlog_ram_000c5280)[iVar2 * 4])
                            (param_1,DAT_ram_01083980 + 2,&bStack_11,0);
          if (uVar4 == 0) {
            *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
            DAT_ram_01083980[1] = bVar1;
            DAT_ram_01083984 = bStack_11 + 2;
            DAT_ram_0108398b = 1;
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
  else {
    uVar4 = 0x212;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0001b7dc  addi -0x18,sp,sp
ram:0001b7e0  st.w lp,0x14[sp]
ram:0001b7e4  st.w r27,0x10[sp]
ram:0001b7e8  st.w r28,0xc[sp]
ram:0001b7ec  st.w r29,0x8[sp]
ram:0001b7f0  mov r6,r28
ram:0001b7f2  zxb r28
ram:0001b7f4  movhi 0x108,r0,r17
ram:0001b7f8  ld.w 0x3938[r17],r17
ram:0001b7fc  ld.hu 0x8[r17],r16
ram:0001b800  cmp 0x2,r16
ram:0001b802  be 0x0001b80c
ram:0001b804  movea 0x212,r0,r11
ram:0001b808  jr 0x0001b93a
ram:0001b80c  LAB_ram_0001b80c: movhi 0x108,r0,r14
ram:0001b810  ld.w 0x3938[r14],r14
ram:0001b814  ld.w 0x4[r14],r15
ram:0001b818  add 0x1,r15
ram:0001b81a  ld.bu 0x0[r15],r27
ram:0001b81e  mov 0xc5274,r6
ram:0001b824  mov r27,r13
ram:0001b826  st.w r13,0x0[sp]
ram:0001b82a  movea 0x10,r0,r7
ram:0001b82e  mov 0x0,r8
ram:0001b830  movea 0x2e,r0,r9
ram:0001b834  jarl 0x0001e130,lp
ram:0001b838  mov r10,r11
ram:0001b83a  mov r11,r12
ram:0001b83c  xori 0xffff,r12,r0
ram:0001b840  bne 0x0001b848
ram:0001b842  movea 0x231,r0,r11
ram:0001b846  br 0x0001b93a
ram:0001b848  LAB_ram_0001b848: mov r11,r10
ram:0001b84a  shl 0x4,r10
ram:0001b84c  mov r10,r11
ram:0001b84e  mov 0xc5274,r17
ram:0001b854  mov r11,r29
ram:0001b856  add r17,r29
ram:0001b858  ld.w 0x4[r29],r16
ram:0001b85c  cmp 0x1,r16
ram:0001b85e  be 0x0001b874
ram:0001b860  ld.w 0x4[r29],r15
ram:0001b864  cmp 0x2,r15
ram:0001b866  bne 0x0001b87a
ram:0001b868  movhi 0x108,r0,r14
ram:0001b86c  ld.bu 0x395d[r14],r14
ram:0001b870  cmp r0,r14
ram:0001b872  bne 0x0001b87a
ram:0001b874  LAB_ram_0001b874: movea 0x231,r0,r11
ram:0001b878  br 0x0001b93a
ram:0001b87a  LAB_ram_0001b87a: ld.bu 0x2[r29],r13
ram:0001b87e  st.b r13,0x7[sp]
ram:0001b882  movhi 0x108,r0,r12
ram:0001b886  ld.hu 0x397c[r12],r12
ram:0001b88a  ld.bu 0x7[sp],r11
ram:0001b88e  addi 0x2,r11,r10
ram:0001b892  cmp r10,r12
ram:0001b894  bge 0x0001b89c
ram:0001b896  movea 0x231,r0,r11
ram:0001b89a  br 0x0001b93a
ram:0001b89c  LAB_ram_0001b89c: mov r28,r17
ram:0001b89e  mov r17,r6
ram:0001b8a0  movhi 0x108,r0,r16
ram:0001b8a4  ld.w 0x3980[r16],r16
ram:0001b8a8  add 0x2,r16
ram:0001b8aa  mov r16,r7
ram:0001b8ac  movea 0x7,sp,r8
ram:0001b8b0  mov 0x0,r9
ram:0001b8b2  ld.w 0xc[r29],r15
ram:0001b8b6  mov 0x1b8be,lp
ram:0001b8bc  jmp [r15]
ram:0001b8be  mov r10,r11
ram:0001b8c0  mov r11,r14
ram:0001b8c2  cmp r0,r14
ram:0001b8c4  bne 0x0001b91c
ram:0001b8c6  movhi 0x108,r0,r13
ram:0001b8ca  ld.w 0x3980[r13],r13
ram:0001b8ce  movhi 0x108,r0,r12
ram:0001b8d2  ld.w 0x3938[r12],r12
ram:0001b8d6  ld.w 0x4[r12],r11
ram:0001b8da  ld.bu 0x0[r11],r10
ram:0001b8de  ori 0x40,r10,r17
ram:0001b8e2  mov r17,r16
ram:0001b8e4  zxb r16
ram:0001b8e6  st.b r16,0x0[r13]
ram:0001b8ea  movhi 0x108,r0,r15
ram:0001b8ee  ld.w 0x3980[r15],r15
ram:0001b8f2  add 0x1,r15
ram:0001b8f4  st.b r27,0x0[r15]
ram:0001b8f8  ld.bu 0x7[sp],r14
ram:0001b8fc  addi 0x2,r14,r13
ram:0001b900  mov r13,r12
ram:0001b902  zxh r12
ram:0001b904  movhi 0x108,r0,r1
ram:0001b908  st.h r12,0x3984[r1]
ram:0001b90c  mov 0x1,r11
ram:0001b90e  movhi 0x108,r0,r1
ram:0001b912  st.b r11,0x398b[r1]
ram:0001b916  movea 0x300,r0,r11
ram:0001b91a  br 0x0001b93a
ram:0001b91c  LAB_ram_0001b91c: mov r11,r10
ram:0001b91e  addi -0x78,r10,r0
ram:0001b922  bne 0x0001b92a
ram:0001b924  movea 0x400,r0,r11
ram:0001b928  br 0x0001b93a
ram:0001b92a  LAB_ram_0001b92a: mov r11,r17
ram:0001b92c  ori 0x200,r17,r16
ram:0001b930  mov r16,r15
ram:0001b932  zxh r15
ram:0001b934  mov r15,r14
ram:0001b936  mov r14,r11
ram:0001b938  zxh r11
ram:0001b93a  LAB_ram_0001b93a: mov r11,r10
ram:0001b93c  ld.w 0x14[sp],lp
ram:0001b940  ld.w 0x8[sp],r29
ram:0001b944  ld.w 0xc[sp],r28
ram:0001b948  ld.w 0x10[sp],r27
ram:0001b94c  addi 0x18,sp,sp
ram:0001b950  jmp [lp]
*/
