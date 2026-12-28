// diag_3B_write_did @ ram:0001c2f2  (388 bytes)

/* Service 3B: writes a DID; answer 7B DID */

uint diag_3B_write_did(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  if (*(ushort *)(DAT_ram_01083938 + 8) < 2) {
    uVar4 = 0x212;
  }
  else {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 1);
    iVar2 = diag_find_id(&DAT_ram_000c5274,0x10,0,0x2e,bVar1);
    if (iVar2 == 0xffff) {
      uVar4 = 0x231;
    }
    else {
      iVar3 = iVar2 * 0x10;
      if ((*(int *)(&DAT_ram_000c527c + iVar3) == 1) ||
         ((*(int *)(&DAT_ram_000c527c + iVar3) == 2 && (DAT_ram_0108395d == '\0')))) {
        uVar4 = 0x231;
      }
      else {
        bStack_11 = (char)*(undefined2 *)(DAT_ram_01083938 + 8) - 2;
        if ((bStack_11 < (byte)(&DAT_ram_000c5275)[iVar3]) ||
           ((byte)(&DAT_ram_000c5276)[iVar3] < bStack_11)) {
          uVar4 = 0x212;
        }
        else {
          uVar4 = (*(code *)(&PTR_did_01_crashlog_ram_000c5280)[iVar2 * 4])
                            (param_1,*(int *)(DAT_ram_01083938 + 4) + 2,&bStack_11,1);
          if (uVar4 == 0) {
            *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
            DAT_ram_01083980[1] = bVar1;
            DAT_ram_01083984 = 2;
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
  return uVar4;
}


/* ---- disassembly ----
ram:0001c2f2  addi -0x18,sp,sp
ram:0001c2f6  st.w lp,0x14[sp]
ram:0001c2fa  st.w r27,0x10[sp]
ram:0001c2fe  st.w r28,0xc[sp]
ram:0001c302  st.w r29,0x8[sp]
ram:0001c306  mov r6,r28
ram:0001c308  zxb r28
ram:0001c30a  movhi 0x108,r0,r17
ram:0001c30e  ld.w 0x3938[r17],r17
ram:0001c312  ld.hu 0x8[r17],r16
ram:0001c316  cmp 0x2,r16
ram:0001c318  bnc 0x0001c322
ram:0001c31a  movea 0x212,r0,r11
ram:0001c31e  jr 0x0001c45e
ram:0001c322  LAB_ram_0001c322: movhi 0x108,r0,r14
ram:0001c326  ld.w 0x3938[r14],r14
ram:0001c32a  ld.w 0x4[r14],r15
ram:0001c32e  add 0x1,r15
ram:0001c330  ld.bu 0x0[r15],r27
ram:0001c334  mov 0xc5274,r6
ram:0001c33a  mov r27,r13
ram:0001c33c  st.w r13,0x0[sp]
ram:0001c340  movea 0x10,r0,r7
ram:0001c344  mov 0x0,r8
ram:0001c346  movea 0x2e,r0,r9
ram:0001c34a  jarl 0x0001e130,lp
ram:0001c34e  mov r10,r11
ram:0001c350  mov r11,r12
ram:0001c352  xori 0xffff,r12,r0
ram:0001c356  bne 0x0001c360
ram:0001c358  movea 0x231,r0,r11
ram:0001c35c  jr 0x0001c45e
ram:0001c360  LAB_ram_0001c360: mov r11,r10
ram:0001c362  shl 0x4,r10
ram:0001c364  mov r10,r11
ram:0001c366  mov 0xc5274,r17
ram:0001c36c  mov r11,r29
ram:0001c36e  add r17,r29
ram:0001c370  ld.w 0x8[r29],r16
ram:0001c374  cmp 0x1,r16
ram:0001c376  be 0x0001c38c
ram:0001c378  ld.w 0x8[r29],r15
ram:0001c37c  cmp 0x2,r15
ram:0001c37e  bne 0x0001c392
ram:0001c380  movhi 0x108,r0,r14
ram:0001c384  ld.bu 0x395d[r14],r14
ram:0001c388  cmp r0,r14
ram:0001c38a  bne 0x0001c392
ram:0001c38c  LAB_ram_0001c38c: movea 0x231,r0,r11
ram:0001c390  br 0x0001c45e
ram:0001c392  LAB_ram_0001c392: movhi 0x108,r0,r13
ram:0001c396  ld.w 0x3938[r13],r13
ram:0001c39a  ld.hu 0x8[r13],r12
ram:0001c39e  addi -0x2,r12,r11
ram:0001c3a2  mov r11,r10
ram:0001c3a4  zxb r10
ram:0001c3a6  st.b r10,0x7[sp]
ram:0001c3aa  ld.bu 0x7[sp],r17
ram:0001c3ae  ld.bu 0x1[r29],r16
ram:0001c3b2  cmp r16,r17
ram:0001c3b4  bc 0x0001c3c2
ram:0001c3b6  ld.bu 0x7[sp],r15
ram:0001c3ba  ld.bu 0x2[r29],r14
ram:0001c3be  cmp r14,r15
ram:0001c3c0  bnh 0x0001c3c8
ram:0001c3c2  LAB_ram_0001c3c2: movea 0x212,r0,r11
ram:0001c3c6  br 0x0001c45e
ram:0001c3c8  LAB_ram_0001c3c8: mov r28,r13
ram:0001c3ca  mov r13,r6
ram:0001c3cc  movhi 0x108,r0,r11
ram:0001c3d0  ld.w 0x3938[r11],r11
ram:0001c3d4  ld.w 0x4[r11],r12
ram:0001c3d8  add 0x2,r12
ram:0001c3da  mov r12,r7
ram:0001c3dc  movea 0x7,sp,r8
ram:0001c3e0  mov 0x1,r9
ram:0001c3e2  ld.w 0xc[r29],r10
ram:0001c3e6  mov 0x1c3ee,lp
ram:0001c3ec  jmp [r10]
ram:0001c3ee  mov r10,r11
ram:0001c3f0  mov r11,r17
ram:0001c3f2  cmp r0,r17
ram:0001c3f4  bne 0x0001c442
ram:0001c3f6  movhi 0x108,r0,r16
ram:0001c3fa  ld.w 0x3980[r16],r16
ram:0001c3fe  movhi 0x108,r0,r15
ram:0001c402  ld.w 0x3938[r15],r15
ram:0001c406  ld.w 0x4[r15],r14
ram:0001c40a  ld.bu 0x0[r14],r13
ram:0001c40e  ori 0x40,r13,r12
ram:0001c412  mov r12,r11
ram:0001c414  zxb r11
ram:0001c416  st.b r11,0x0[r16]
ram:0001c41a  movhi 0x108,r0,r10
ram:0001c41e  ld.w 0x3980[r10],r10
ram:0001c422  add 0x1,r10
ram:0001c424  st.b r27,0x0[r10]
ram:0001c428  mov 0x2,r17
ram:0001c42a  movhi 0x108,r0,r1
ram:0001c42e  st.h r17,0x3984[r1]
ram:0001c432  mov 0x1,r16
ram:0001c434  movhi 0x108,r0,r1
ram:0001c438  st.b r16,0x398b[r1]
ram:0001c43c  movea 0x300,r0,r11
ram:0001c440  br 0x0001c45e
ram:0001c442  LAB_ram_0001c442: mov r11,r15
ram:0001c444  addi -0x78,r15,r0
ram:0001c448  bne 0x0001c450
ram:0001c44a  movea 0x400,r0,r11
ram:0001c44e  br 0x0001c45e
ram:0001c450  LAB_ram_0001c450: mov r11,r14
ram:0001c452  ori 0x200,r14,r13
ram:0001c456  mov r13,r12
ram:0001c458  zxh r12
ram:0001c45a  mov r12,r11
ram:0001c45c  zxh r11
ram:0001c45e  LAB_ram_0001c45e: mov r11,r10
ram:0001c460  ld.w 0x14[sp],lp
ram:0001c464  ld.w 0x8[sp],r29
ram:0001c468  ld.w 0xc[sp],r28
ram:0001c46c  ld.w 0x10[sp],r27
ram:0001c470  addi 0x18,sp,sp
ram:0001c474  jmp [lp]
*/
