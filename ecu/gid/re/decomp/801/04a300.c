// FUN_ram_0004a300 @ ram:0004a300  (392 bytes)

uint FUN_ram_0004a300(int param_1,int param_2,short *param_3,char *param_4,char *param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = *(ushort *)(param_2 + 4);
  uVar6 = 2;
  if (uVar1 < 0x6c) {
    if (uVar1 == 0x31) {
      *param_4 = *param_4 == '\0';
      uVar2 = FUN_ram_0004b854(*param_3);
      uVar4 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar2);
      FUN_ram_000b73ee(uVar4);
      goto LAB_ram_0004a454;
    }
    if (uVar1 != 99) {
      if ((uVar1 == 0x66) && (*param_5 != '\0')) {
        uVar6 = 3;
        if ((*(short *)(param_2 + 6) == 0x53) && (*(short *)(param_2 + 8) == 0x5f)) {
          sVar3 = *(short *)(param_2 + 10);
          uVar6 = 5;
          if ((sVar3 != 0) && (iVar5 = FUN_ram_0004bcd0(sVar3), iVar5 != 0)) {
            *param_3 = sVar3;
            uVar2 = FUN_ram_0004b854(sVar3,*param_4);
            uVar4 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar2);
            FUN_ram_000b73ee(uVar4);
            uVar6 = 6;
          }
        }
        else if (((*(short *)(param_2 + 6) == 0x44) && (*(short *)(param_2 + 8) == 0x45)) &&
                (*(short *)(param_2 + 10) == 0x46)) {
          uVar6 = 6;
          sVar3 = FUN_ram_0004bd74(param_1 + 0x50);
          *param_3 = sVar3;
          uVar4 = FUN_ram_0004bd74(param_1 + 0x50);
          uVar2 = FUN_ram_0004b854(uVar4,*param_4);
          uVar4 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar2);
          FUN_ram_000b73ee(uVar4);
        }
      }
      goto LAB_ram_0004a454;
    }
  }
  else if ((((uVar1 != 0x6c) && (uVar1 != 0x70)) && (uVar1 != 0x72)) && (uVar1 != 0x74))
  goto LAB_ram_0004a454;
  if (param_5[1] != '\0') {
    iVar5 = FUN_ram_0004a2d6(param_2 + 4,0);
    uVar6 = iVar5 + 2U & 0xffff;
  }
LAB_ram_0004a454:
  iVar5 = FUN_ram_0004a2d6(uVar6 * 2 + param_2,0x6d);
  return iVar5 + uVar6 & 0xffff;
}


/* ---- disassembly ----
ram:0004a300  addi -0x1c,sp,sp
ram:0004a304  st.w lp,0x18[sp]
ram:0004a308  st.w r26,0xc[sp]
ram:0004a30c  mov r6,r26
ram:0004a30e  st.w r24,0x14[sp]
ram:0004a312  mov r8,r24
ram:0004a314  st.w r27,0x8[sp]
ram:0004a318  mov r9,r27
ram:0004a31a  st.w r25,0x10[sp]
ram:0004a31e  st.w r29,0x0[sp]
ram:0004a322  st.w r28,0x4[sp]
ram:0004a326  mov r7,r28
ram:0004a328  ld.hu 0x4[r28],r10
ram:0004a32c  ld.w 0x1c[sp],r11
ram:0004a330  mov 0x1028ae4,r25
ram:0004a336  mov 0x2,r29
ram:0004a338  addi -0x6c,r10,r0
ram:0004a33c  bc 0x0004a358
ram:0004a33e  addi -0x31,r10,r0
ram:0004a342  be 0x0004a372
ram:0004a344  addi -0x63,r10,r0
ram:0004a348  bne 0x0004a34e
ram:0004a34a  jr 0x0004a43e
ram:0004a34e  LAB_ram_0004a34e: addi -0x66,r10,r0
ram:0004a352  be 0x0004a39a
ram:0004a354  jr 0x0004a454
ram:0004a358  LAB_ram_0004a358: addi -0x6c,r10,r0
ram:0004a35c  be 0x0004a43e
ram:0004a35e  addi -0x70,r10,r0
ram:0004a362  be 0x0004a43e
ram:0004a364  addi -0x72,r10,r0
ram:0004a368  be 0x0004a43e
ram:0004a36a  addi -0x74,r10,r0
ram:0004a36e  be 0x0004a43e
ram:0004a370  br 0x0004a454
ram:0004a372  LAB_ram_0004a372: ld.bu 0x0[r27],r16
ram:0004a376  cmp r0,r16
ram:0004a378  setfe r7
ram:0004a37c  st.b r7,0x0[r27]
ram:0004a380  ld.hu 0x0[r24],r6
ram:0004a384  jarl 0x0004b854,lp
ram:0004a388  mov r10,r7
ram:0004a38a  zxb r7
ram:0004a38c  mov r25,r6
ram:0004a38e  jarl 0x0005eeda,lp
ram:0004a392  mov r10,r6
ram:0004a394  jarl 0x000b73ee,lp
ram:0004a398  br 0x0004a454
ram:0004a39a  LAB_ram_0004a39a: ld.bu 0x0[r11],r13
ram:0004a39e  cmp r0,r13
ram:0004a3a0  be 0x0004a454
ram:0004a3a2  ld.hu 0x6[r28],r14
ram:0004a3a6  add 0x1,r29
ram:0004a3a8  zxh r29
ram:0004a3aa  addi -0x53,r14,r0
ram:0004a3ae  bne 0x0004a3f2
ram:0004a3b0  ld.hu 0x8[r28],r11
ram:0004a3b4  addi -0x5f,r11,r0
ram:0004a3b8  bne 0x0004a3f2
ram:0004a3ba  ld.hu 0xa[r28],r26
ram:0004a3be  mov 0x5,r29
ram:0004a3c0  cmp r0,r26
ram:0004a3c2  be 0x0004a454
ram:0004a3c4  mov r26,r6
ram:0004a3c6  jarl 0x0004bcd0,lp
ram:0004a3ca  cmp r0,r10
ram:0004a3cc  be 0x0004a454
ram:0004a3ce  st.h r26,0x0[r24]
ram:0004a3d2  ld.bu 0x0[r27],r7
ram:0004a3d6  mov r26,r6
ram:0004a3d8  jarl 0x0004b854,lp
ram:0004a3dc  mov r10,r7
ram:0004a3de  zxb r7
ram:0004a3e0  mov r25,r6
ram:0004a3e2  jarl 0x0005eeda,lp
ram:0004a3e6  mov r10,r6
ram:0004a3e8  jarl 0x000b73ee,lp
ram:0004a3ec  add 0x1,r29
ram:0004a3ee  zxh r29
ram:0004a3f0  br 0x0004a454
ram:0004a3f2  LAB_ram_0004a3f2: addi -0x44,r14,r0
ram:0004a3f6  bne 0x0004a454
ram:0004a3f8  ld.hu 0x8[r28],r13
ram:0004a3fc  addi -0x45,r13,r0
ram:0004a400  bne 0x0004a454
ram:0004a402  ld.hu 0xa[r28],r12
ram:0004a406  addi -0x46,r12,r0
ram:0004a40a  bne 0x0004a454
ram:0004a40c  mov 0x6,r29
ram:0004a40e  movea 0x50,r26,r6
ram:0004a412  jarl 0x0004bd74,lp
ram:0004a416  st.h r10,0x0[r24]
ram:0004a41a  movea 0x50,r26,r6
ram:0004a41e  jarl 0x0004bd74,lp
ram:0004a422  ld.bu 0x0[r27],r7
ram:0004a426  mov r10,r6
ram:0004a428  jarl 0x0004b854,lp
ram:0004a42c  mov r10,r7
ram:0004a42e  zxb r7
ram:0004a430  mov r25,r6
ram:0004a432  jarl 0x0005eeda,lp
ram:0004a436  mov r10,r6
ram:0004a438  jarl 0x000b73ee,lp
ram:0004a43c  br 0x0004a454
ram:0004a43e  LAB_ram_0004a43e: ld.bu 0x1[r11],r10
ram:0004a442  cmp r0,r10
ram:0004a444  be 0x0004a454
ram:0004a446  addi 0x4,r28,r6
ram:0004a44a  mov 0x0,r7
ram:0004a44c  jarl 0x0004a2d6,lp
ram:0004a450  add r10,r29
ram:0004a452  zxh r29
ram:0004a454  LAB_ram_0004a454: mov r29,r6
ram:0004a456  shl 0x1,r6
ram:0004a458  add r28,r6
ram:0004a45a  movea 0x6d,r0,r7
ram:0004a45e  jarl 0x0004a2d6,lp
ram:0004a462  ld.w 0xc[sp],r26
ram:0004a466  ld.w 0x18[sp],lp
ram:0004a46a  add r29,r10
ram:0004a46c  ld.w 0x0[sp],r29
ram:0004a470  ld.w 0x4[sp],r28
ram:0004a474  ld.w 0x8[sp],r27
ram:0004a478  ld.w 0x10[sp],r25
ram:0004a47c  ld.w 0x14[sp],r24
ram:0004a480  zxh r10
ram:0004a482  addi 0x1c,sp,sp
ram:0004a486  jmp [lp]
*/
