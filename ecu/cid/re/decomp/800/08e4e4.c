// CFuBase_ShowScreen @ ram:0008e4e4  (560 bytes)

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
ram:0008e4e4  addi -0x1c,sp,sp
ram:0008e4e8  st.w lp,0x18[sp]
ram:0008e4ec  st.w r25,0x14[sp]
ram:0008e4f0  st.w r26,0x10[sp]
ram:0008e4f4  st.w r27,0xc[sp]
ram:0008e4f8  st.w r28,0x8[sp]
ram:0008e4fc  st.w r29,0x4[sp]
ram:0008e500  mov r6,r26
ram:0008e502  mov r7,r27
ram:0008e504  mov r8,r25
ram:0008e506  zxb r25
ram:0008e508  mov 0x0,r29
ram:0008e50a  mov 0x0,r28
ram:0008e50c  ld.bu 0x53[r26],r17
ram:0008e510  cmp r0,r17
ram:0008e512  bne 0x0008e518
ram:0008e514  jr 0x0008e6ea
ram:0008e518  LAB_ram_0008e518: st.w r27,0x60[r26]
ram:0008e51c  movea 0x1000,r0,r6
ram:0008e520  jarl 0x0006d0e0,lp
ram:0008e524  mov r10,r11
ram:0008e526  st.w r11,0x0[sp]
ram:0008e52a  ld.w 0x0[sp],r16
ram:0008e52e  cmp r0,r16
ram:0008e530  bne 0x0008e536
ram:0008e532  jr 0x0008e6ee
ram:0008e536  LAB_ram_0008e536: mov r25,r15
ram:0008e538  cmp r0,r15
ram:0008e53a  bne 0x0008e61c
ram:0008e53c  cmp r0,r27
ram:0008e53e  bne 0x0008e544
ram:0008e540  jr 0x0008e6d2
ram:0008e544  LAB_ram_0008e544: ld.w 0x0[sp],r14
ram:0008e548  cmp r0,r14
ram:0008e54a  bne 0x0008e550
ram:0008e54c  jr 0x0008e6d2
ram:0008e550  LAB_ram_0008e550: ld.w 0x0[r27],r28
ram:0008e554  addi 0x10,r28,r28
ram:0008e558  ld.h 0x0[r28],r12
ram:0008e55c  mov r12,r13
ram:0008e55e  add r27,r13
ram:0008e560  mov r13,r6
ram:0008e562  ld.w 0x0[sp],r11
ram:0008e566  ld.w 0x0[r11],r9
ram:0008e56a  mov 0x0,r7
ram:0008e56c  mov 0x0,r8
ram:0008e56e  ld.w 0x4[r28],r10
ram:0008e572  mov 0x8e57a,lp
ram:0008e578  jmp [r10]
ram:0008e57a  mov r10,r29
ram:0008e57c  ld.w 0x0[r27],r28
ram:0008e580  addi 0x10,r28,r28
ram:0008e584  ld.h 0x0[r28],r16
ram:0008e588  mov r16,r17
ram:0008e58a  add r27,r17
ram:0008e58c  mov r17,r6
ram:0008e58e  ld.w 0x0[sp],r15
ram:0008e592  ld.w 0x0[r15],r13
ram:0008e596  mov r29,r14
ram:0008e598  add r13,r14
ram:0008e59a  mov r14,r9
ram:0008e59c  mov 0x1,r7
ram:0008e59e  mov 0x0,r8
ram:0008e5a0  ld.w 0x4[r28],r12
ram:0008e5a4  mov 0x8e5ac,lp
ram:0008e5aa  jmp [r12]
ram:0008e5ac  add r10,r29
ram:0008e5ae  zxh r29
ram:0008e5b0  ld.w 0x0[r27],r28
ram:0008e5b4  addi 0x10,r28,r28
ram:0008e5b8  ld.h 0x0[r28],r10
ram:0008e5bc  mov r10,r11
ram:0008e5be  add r27,r11
ram:0008e5c0  mov r11,r6
ram:0008e5c2  ld.w 0x0[sp],r17
ram:0008e5c6  ld.w 0x0[r17],r15
ram:0008e5ca  mov r29,r16
ram:0008e5cc  add r15,r16
ram:0008e5ce  mov r16,r9
ram:0008e5d0  mov 0xb,r7
ram:0008e5d2  mov 0x0,r8
ram:0008e5d4  ld.w 0x4[r28],r14
ram:0008e5d8  mov 0x8e5e0,lp
ram:0008e5de  jmp [r14]
ram:0008e5e0  add r10,r29
ram:0008e5e2  zxh r29
ram:0008e5e4  ld.w 0x0[r27],r28
ram:0008e5e8  addi 0x10,r28,r28
ram:0008e5ec  ld.h 0x0[r28],r12
ram:0008e5f0  mov r12,r13
ram:0008e5f2  add r27,r13
ram:0008e5f4  mov r13,r6
ram:0008e5f6  ld.w 0x0[sp],r11
ram:0008e5fa  ld.w 0x0[r11],r17
ram:0008e5fe  mov r29,r10
ram:0008e600  add r17,r10
ram:0008e602  mov r10,r9
ram:0008e604  mov 0xa,r7
ram:0008e606  mov 0x0,r8
ram:0008e608  ld.w 0x4[r28],r16
ram:0008e60c  mov 0x8e614,lp
ram:0008e612  jmp [r16]
ram:0008e614  add r10,r29
ram:0008e616  zxh r29
ram:0008e618  mov 0x1,r28
ram:0008e61a  br 0x0008e6d2
ram:0008e61c  LAB_ram_0008e61c: cmp r0,r27
ram:0008e61e  be 0x0008e6d2
ram:0008e620  ld.w 0x0[sp],r15
ram:0008e624  cmp r0,r15
ram:0008e626  be 0x0008e6d2
ram:0008e628  ld.w 0x0[r27],r28
ram:0008e62c  addi 0x10,r28,r28
ram:0008e630  ld.h 0x0[r28],r13
ram:0008e634  mov r13,r14
ram:0008e636  add r27,r14
ram:0008e638  mov r14,r6
ram:0008e63a  ld.bu 0x68[r26],r12
ram:0008e63e  mov r12,r8
ram:0008e640  ld.w 0x0[sp],r11
ram:0008e644  ld.w 0x0[r11],r17
ram:0008e648  mov r29,r10
ram:0008e64a  add r17,r10
ram:0008e64c  mov r10,r9
ram:0008e64e  mov 0x1,r7
ram:0008e650  ld.w 0x4[r28],r16
ram:0008e654  mov 0x8e65c,lp
ram:0008e65a  jmp [r16]
ram:0008e65c  add r10,r29
ram:0008e65e  zxh r29
ram:0008e660  ld.w 0x0[r27],r28
ram:0008e664  addi 0x10,r28,r28
ram:0008e668  ld.h 0x0[r28],r14
ram:0008e66c  mov r14,r15
ram:0008e66e  add r27,r15
ram:0008e670  mov r15,r6
ram:0008e672  ld.bu 0x68[r26],r13
ram:0008e676  mov r13,r8
ram:0008e678  ld.w 0x0[sp],r12
ram:0008e67c  ld.w 0x0[r12],r10
ram:0008e680  mov r29,r11
ram:0008e682  add r10,r11
ram:0008e684  mov r11,r9
ram:0008e686  mov 0xb,r7
ram:0008e688  ld.w 0x4[r28],r17
ram:0008e68c  mov 0x8e694,lp
ram:0008e692  jmp [r17]
ram:0008e694  add r10,r29
ram:0008e696  zxh r29
ram:0008e698  ld.w 0x0[r27],r28
ram:0008e69c  addi 0x10,r28,r28
ram:0008e6a0  ld.h 0x0[r28],r15
ram:0008e6a4  mov r15,r16
ram:0008e6a6  add r27,r16
ram:0008e6a8  mov r16,r6
ram:0008e6aa  ld.bu 0x68[r26],r14
ram:0008e6ae  mov r14,r8
ram:0008e6b0  ld.w 0x0[sp],r13
ram:0008e6b4  ld.w 0x0[r13],r11
ram:0008e6b8  mov r29,r12
ram:0008e6ba  add r11,r12
ram:0008e6bc  mov r12,r9
ram:0008e6be  mov 0xa,r7
ram:0008e6c0  ld.w 0x4[r28],r10
ram:0008e6c4  mov 0x8e6cc,lp
ram:0008e6ca  jmp [r10]
ram:0008e6cc  add r10,r29
ram:0008e6ce  zxh r29
ram:0008e6d0  mov 0x1,r28
ram:0008e6d2  LAB_ram_0008e6d2: ld.w 0x0[sp],r17
ram:0008e6d6  st.h r29,0x4[r17]
ram:0008e6da  movea 0x0,sp,r7
ram:0008e6de  movea 0x76,r0,r6
ram:0008e6e2  mov 0x4,r8
ram:0008e6e4  jarl 0x00039a90,lp
ram:0008e6e8  br 0x0008e6ee
ram:0008e6ea  LAB_ram_0008e6ea: mov 0x0,r11
ram:0008e6ec  br 0x0008e6f4
ram:0008e6ee  LAB_ram_0008e6ee: mov r28,r16
ram:0008e6f0  mov r16,r11
ram:0008e6f2  zxb r11
ram:0008e6f4  LAB_ram_0008e6f4: mov r11,r10
ram:0008e6f6  ld.w 0x18[sp],lp
ram:0008e6fa  ld.w 0x4[sp],r29
ram:0008e6fe  ld.w 0x8[sp],r28
ram:0008e702  ld.w 0xc[sp],r27
ram:0008e706  ld.w 0x10[sp],r26
ram:0008e70a  ld.w 0x14[sp],r25
ram:0008e70e  addi 0x1c,sp,sp
ram:0008e712  jmp [lp]
*/
