// CFuBase_ShowScreen @ ram:0008ef92  (560 bytes)

/* Sends a complete screen, up to 4096 bytes */

undefined4 CFuBase_ShowScreen(int param_1,int *param_2,char param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *local_1c;
  
  sVar1 = 0;
  uVar4 = 0;
  if (*(char *)(param_1 + 0x53) == '\0') {
    uVar4 = 0;
  }
  else {
    *(int **)(param_1 + 0x60) = param_2;
    local_1c = (int *)FuRuCom_GetBuffer(0x1000);
    if (local_1c != (int *)0x0) {
      if (param_3 == '\0') {
        if ((param_2 != (int *)0x0) && (local_1c != (int *)0x0)) {
          iVar2 = (**(code **)(*param_2 + 0x14))
                            ((int)*(short *)(*param_2 + 0x10) + (int)param_2,0,0,*local_1c);
          iVar3 = (**(code **)(*param_2 + 0x14))
                            ((int)*(short *)(*param_2 + 0x10) + (int)param_2,1,0,iVar2 + *local_1c);
          uVar5 = iVar2 + iVar3 & 0xffff;
          iVar2 = (**(code **)(*param_2 + 0x14))
                            ((int)*(short *)(*param_2 + 0x10) + (int)param_2,0xb,0,uVar5 + *local_1c
                            );
          uVar5 = uVar5 + iVar2;
          sVar1 = (**(code **)(*param_2 + 0x14))
                            ((int)*(short *)(*param_2 + 0x10) + (int)param_2,10,0,
                             (uVar5 & 0xffff) + *local_1c);
          sVar1 = (short)uVar5 + sVar1;
          uVar4 = 1;
        }
      }
      else if ((param_2 != (int *)0x0) && (local_1c != (int *)0x0)) {
        uVar5 = (**(code **)(*param_2 + 0x14))
                          ((int)*(short *)(*param_2 + 0x10) + (int)param_2,1,
                           *(undefined1 *)(param_1 + 0x68),*local_1c);
        iVar2 = (**(code **)(*param_2 + 0x14))
                          ((int)*(short *)(*param_2 + 0x10) + (int)param_2,0xb,
                           *(undefined1 *)(param_1 + 0x68),(uVar5 & 0xffff) + *local_1c);
        uVar5 = (uVar5 & 0xffff) + iVar2;
        sVar1 = (**(code **)(*param_2 + 0x14))
                          ((int)*(short *)(*param_2 + 0x10) + (int)param_2,10,
                           *(undefined1 *)(param_1 + 0x68),(uVar5 & 0xffff) + *local_1c);
        sVar1 = (short)uVar5 + sVar1;
        uVar4 = 1;
      }
      *(short *)(local_1c + 1) = sVar1;
      cs_call_subscribers(0x76,&local_1c,4);
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0008ef92  addi -0x1c,sp,sp
ram:0008ef96  st.w lp,0x18[sp]
ram:0008ef9a  st.w r25,0x14[sp]
ram:0008ef9e  st.w r26,0x10[sp]
ram:0008efa2  st.w r27,0xc[sp]
ram:0008efa6  st.w r28,0x8[sp]
ram:0008efaa  st.w r29,0x4[sp]
ram:0008efae  mov r6,r26
ram:0008efb0  mov r7,r27
ram:0008efb2  mov r8,r25
ram:0008efb4  zxb r25
ram:0008efb6  mov 0x0,r29
ram:0008efb8  mov 0x0,r28
ram:0008efba  ld.bu 0x53[r26],r17
ram:0008efbe  cmp r0,r17
ram:0008efc0  bne 0x0008efc6
ram:0008efc2  jr 0x0008f198
ram:0008efc6  LAB_ram_0008efc6: st.w r27,0x60[r26]
ram:0008efca  movea 0x1000,r0,r6
ram:0008efce  jarl 0x0006d284,lp
ram:0008efd2  mov r10,r11
ram:0008efd4  st.w r11,0x0[sp]
ram:0008efd8  ld.w 0x0[sp],r16
ram:0008efdc  cmp r0,r16
ram:0008efde  bne 0x0008efe4
ram:0008efe0  jr 0x0008f19c
ram:0008efe4  LAB_ram_0008efe4: mov r25,r15
ram:0008efe6  cmp r0,r15
ram:0008efe8  bne 0x0008f0ca
ram:0008efea  cmp r0,r27
ram:0008efec  bne 0x0008eff2
ram:0008efee  jr 0x0008f180
ram:0008eff2  LAB_ram_0008eff2: ld.w 0x0[sp],r14
ram:0008eff6  cmp r0,r14
ram:0008eff8  bne 0x0008effe
ram:0008effa  jr 0x0008f180
ram:0008effe  LAB_ram_0008effe: ld.w 0x0[r27],r28
ram:0008f002  addi 0x10,r28,r28
ram:0008f006  ld.h 0x0[r28],r12
ram:0008f00a  mov r12,r13
ram:0008f00c  add r27,r13
ram:0008f00e  mov r13,r6
ram:0008f010  ld.w 0x0[sp],r11
ram:0008f014  ld.w 0x0[r11],r9
ram:0008f018  mov 0x0,r7
ram:0008f01a  mov 0x0,r8
ram:0008f01c  ld.w 0x4[r28],r10
ram:0008f020  mov 0x8f028,lp
ram:0008f026  jmp [r10]
ram:0008f028  mov r10,r29
ram:0008f02a  ld.w 0x0[r27],r28
ram:0008f02e  addi 0x10,r28,r28
ram:0008f032  ld.h 0x0[r28],r16
ram:0008f036  mov r16,r17
ram:0008f038  add r27,r17
ram:0008f03a  mov r17,r6
ram:0008f03c  ld.w 0x0[sp],r15
ram:0008f040  ld.w 0x0[r15],r13
ram:0008f044  mov r29,r14
ram:0008f046  add r13,r14
ram:0008f048  mov r14,r9
ram:0008f04a  mov 0x1,r7
ram:0008f04c  mov 0x0,r8
ram:0008f04e  ld.w 0x4[r28],r12
ram:0008f052  mov 0x8f05a,lp
ram:0008f058  jmp [r12]
ram:0008f05a  add r10,r29
ram:0008f05c  zxh r29
ram:0008f05e  ld.w 0x0[r27],r28
ram:0008f062  addi 0x10,r28,r28
ram:0008f066  ld.h 0x0[r28],r10
ram:0008f06a  mov r10,r11
ram:0008f06c  add r27,r11
ram:0008f06e  mov r11,r6
ram:0008f070  ld.w 0x0[sp],r17
ram:0008f074  ld.w 0x0[r17],r15
ram:0008f078  mov r29,r16
ram:0008f07a  add r15,r16
ram:0008f07c  mov r16,r9
ram:0008f07e  mov 0xb,r7
ram:0008f080  mov 0x0,r8
ram:0008f082  ld.w 0x4[r28],r14
ram:0008f086  mov 0x8f08e,lp
ram:0008f08c  jmp [r14]
ram:0008f08e  add r10,r29
ram:0008f090  zxh r29
ram:0008f092  ld.w 0x0[r27],r28
ram:0008f096  addi 0x10,r28,r28
ram:0008f09a  ld.h 0x0[r28],r12
ram:0008f09e  mov r12,r13
ram:0008f0a0  add r27,r13
ram:0008f0a2  mov r13,r6
ram:0008f0a4  ld.w 0x0[sp],r11
ram:0008f0a8  ld.w 0x0[r11],r17
ram:0008f0ac  mov r29,r10
ram:0008f0ae  add r17,r10
ram:0008f0b0  mov r10,r9
ram:0008f0b2  mov 0xa,r7
ram:0008f0b4  mov 0x0,r8
ram:0008f0b6  ld.w 0x4[r28],r16
ram:0008f0ba  mov 0x8f0c2,lp
ram:0008f0c0  jmp [r16]
ram:0008f0c2  add r10,r29
ram:0008f0c4  zxh r29
ram:0008f0c6  mov 0x1,r28
ram:0008f0c8  br 0x0008f180
ram:0008f0ca  LAB_ram_0008f0ca: cmp r0,r27
ram:0008f0cc  be 0x0008f180
ram:0008f0ce  ld.w 0x0[sp],r15
ram:0008f0d2  cmp r0,r15
ram:0008f0d4  be 0x0008f180
ram:0008f0d6  ld.w 0x0[r27],r28
ram:0008f0da  addi 0x10,r28,r28
ram:0008f0de  ld.h 0x0[r28],r13
ram:0008f0e2  mov r13,r14
ram:0008f0e4  add r27,r14
ram:0008f0e6  mov r14,r6
ram:0008f0e8  ld.bu 0x68[r26],r12
ram:0008f0ec  mov r12,r8
ram:0008f0ee  ld.w 0x0[sp],r11
ram:0008f0f2  ld.w 0x0[r11],r17
ram:0008f0f6  mov r29,r10
ram:0008f0f8  add r17,r10
ram:0008f0fa  mov r10,r9
ram:0008f0fc  mov 0x1,r7
ram:0008f0fe  ld.w 0x4[r28],r16
ram:0008f102  mov 0x8f10a,lp
ram:0008f108  jmp [r16]
ram:0008f10a  add r10,r29
ram:0008f10c  zxh r29
ram:0008f10e  ld.w 0x0[r27],r28
ram:0008f112  addi 0x10,r28,r28
ram:0008f116  ld.h 0x0[r28],r14
ram:0008f11a  mov r14,r15
ram:0008f11c  add r27,r15
ram:0008f11e  mov r15,r6
ram:0008f120  ld.bu 0x68[r26],r13
ram:0008f124  mov r13,r8
ram:0008f126  ld.w 0x0[sp],r12
ram:0008f12a  ld.w 0x0[r12],r10
ram:0008f12e  mov r29,r11
ram:0008f130  add r10,r11
ram:0008f132  mov r11,r9
ram:0008f134  mov 0xb,r7
ram:0008f136  ld.w 0x4[r28],r17
ram:0008f13a  mov 0x8f142,lp
ram:0008f140  jmp [r17]
ram:0008f142  add r10,r29
ram:0008f144  zxh r29
ram:0008f146  ld.w 0x0[r27],r28
ram:0008f14a  addi 0x10,r28,r28
ram:0008f14e  ld.h 0x0[r28],r15
ram:0008f152  mov r15,r16
ram:0008f154  add r27,r16
ram:0008f156  mov r16,r6
ram:0008f158  ld.bu 0x68[r26],r14
ram:0008f15c  mov r14,r8
ram:0008f15e  ld.w 0x0[sp],r13
ram:0008f162  ld.w 0x0[r13],r11
ram:0008f166  mov r29,r12
ram:0008f168  add r11,r12
ram:0008f16a  mov r12,r9
ram:0008f16c  mov 0xa,r7
ram:0008f16e  ld.w 0x4[r28],r10
ram:0008f172  mov 0x8f17a,lp
ram:0008f178  jmp [r10]
ram:0008f17a  add r10,r29
ram:0008f17c  zxh r29
ram:0008f17e  mov 0x1,r28
ram:0008f180  LAB_ram_0008f180: ld.w 0x0[sp],r17
ram:0008f184  st.h r29,0x4[r17]
ram:0008f188  movea 0x0,sp,r7
ram:0008f18c  movea 0x76,r0,r6
ram:0008f190  mov 0x4,r8
ram:0008f192  jarl 0x00039aae,lp
ram:0008f196  br 0x0008f19c
ram:0008f198  LAB_ram_0008f198: mov 0x0,r11
ram:0008f19a  br 0x0008f1a2
ram:0008f19c  LAB_ram_0008f19c: mov r28,r16
ram:0008f19e  mov r16,r11
ram:0008f1a0  zxb r11
ram:0008f1a2  LAB_ram_0008f1a2: mov r11,r10
ram:0008f1a4  ld.w 0x18[sp],lp
ram:0008f1a8  ld.w 0x4[sp],r29
ram:0008f1ac  ld.w 0x8[sp],r28
ram:0008f1b0  ld.w 0xc[sp],r27
ram:0008f1b4  ld.w 0x10[sp],r26
ram:0008f1b8  ld.w 0x14[sp],r25
ram:0008f1bc  addi 0x1c,sp,sp
ram:0008f1c0  jmp [lp]
*/
