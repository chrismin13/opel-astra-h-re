// FUN_ram_0008fdd8 @ ram:0008fdd8  (560 bytes)

undefined4 FUN_ram_0008fdd8(int param_1,int *param_2,char param_3)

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
    local_1c = (int *)FUN_ram_0006e996(0x1000);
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
      cs_post_message(0x76,&local_1c,4);
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0008fdd8  addi -0x1c,sp,sp
ram:0008fddc  st.w lp,0x18[sp]
ram:0008fde0  st.w r25,0x14[sp]
ram:0008fde4  st.w r26,0x10[sp]
ram:0008fde8  st.w r27,0xc[sp]
ram:0008fdec  st.w r28,0x8[sp]
ram:0008fdf0  st.w r29,0x4[sp]
ram:0008fdf4  mov r6,r26
ram:0008fdf6  mov r7,r27
ram:0008fdf8  mov r8,r25
ram:0008fdfa  zxb r25
ram:0008fdfc  mov 0x0,r29
ram:0008fdfe  mov 0x0,r28
ram:0008fe00  ld.bu 0x53[r26],r17
ram:0008fe04  cmp r0,r17
ram:0008fe06  bne 0x0008fe0c
ram:0008fe08  jr 0x0008ffde
ram:0008fe0c  LAB_ram_0008fe0c: st.w r27,0x60[r26]
ram:0008fe10  movea 0x1000,r0,r6
ram:0008fe14  jarl 0x0006e996,lp
ram:0008fe18  mov r10,r11
ram:0008fe1a  st.w r11,0x0[sp]
ram:0008fe1e  ld.w 0x0[sp],r16
ram:0008fe22  cmp r0,r16
ram:0008fe24  bne 0x0008fe2a
ram:0008fe26  jr 0x0008ffe2
ram:0008fe2a  LAB_ram_0008fe2a: mov r25,r15
ram:0008fe2c  cmp r0,r15
ram:0008fe2e  bne 0x0008ff10
ram:0008fe30  cmp r0,r27
ram:0008fe32  bne 0x0008fe38
ram:0008fe34  jr 0x0008ffc6
ram:0008fe38  LAB_ram_0008fe38: ld.w 0x0[sp],r14
ram:0008fe3c  cmp r0,r14
ram:0008fe3e  bne 0x0008fe44
ram:0008fe40  jr 0x0008ffc6
ram:0008fe44  LAB_ram_0008fe44: ld.w 0x0[r27],r28
ram:0008fe48  addi 0x10,r28,r28
ram:0008fe4c  ld.h 0x0[r28],r12
ram:0008fe50  mov r12,r13
ram:0008fe52  add r27,r13
ram:0008fe54  mov r13,r6
ram:0008fe56  ld.w 0x0[sp],r11
ram:0008fe5a  ld.w 0x0[r11],r9
ram:0008fe5e  mov 0x0,r7
ram:0008fe60  mov 0x0,r8
ram:0008fe62  ld.w 0x4[r28],r10
ram:0008fe66  mov 0x8fe6e,lp
ram:0008fe6c  jmp [r10]
ram:0008fe6e  mov r10,r29
ram:0008fe70  ld.w 0x0[r27],r28
ram:0008fe74  addi 0x10,r28,r28
ram:0008fe78  ld.h 0x0[r28],r16
ram:0008fe7c  mov r16,r17
ram:0008fe7e  add r27,r17
ram:0008fe80  mov r17,r6
ram:0008fe82  ld.w 0x0[sp],r15
ram:0008fe86  ld.w 0x0[r15],r13
ram:0008fe8a  mov r29,r14
ram:0008fe8c  add r13,r14
ram:0008fe8e  mov r14,r9
ram:0008fe90  mov 0x1,r7
ram:0008fe92  mov 0x0,r8
ram:0008fe94  ld.w 0x4[r28],r12
ram:0008fe98  mov 0x8fea0,lp
ram:0008fe9e  jmp [r12]
ram:0008fea0  add r10,r29
ram:0008fea2  zxh r29
ram:0008fea4  ld.w 0x0[r27],r28
ram:0008fea8  addi 0x10,r28,r28
ram:0008feac  ld.h 0x0[r28],r10
ram:0008feb0  mov r10,r11
ram:0008feb2  add r27,r11
ram:0008feb4  mov r11,r6
ram:0008feb6  ld.w 0x0[sp],r17
ram:0008feba  ld.w 0x0[r17],r15
ram:0008febe  mov r29,r16
ram:0008fec0  add r15,r16
ram:0008fec2  mov r16,r9
ram:0008fec4  mov 0xb,r7
ram:0008fec6  mov 0x0,r8
ram:0008fec8  ld.w 0x4[r28],r14
ram:0008fecc  mov 0x8fed4,lp
ram:0008fed2  jmp [r14]
ram:0008fed4  add r10,r29
ram:0008fed6  zxh r29
ram:0008fed8  ld.w 0x0[r27],r28
ram:0008fedc  addi 0x10,r28,r28
ram:0008fee0  ld.h 0x0[r28],r12
ram:0008fee4  mov r12,r13
ram:0008fee6  add r27,r13
ram:0008fee8  mov r13,r6
ram:0008feea  ld.w 0x0[sp],r11
ram:0008feee  ld.w 0x0[r11],r17
ram:0008fef2  mov r29,r10
ram:0008fef4  add r17,r10
ram:0008fef6  mov r10,r9
ram:0008fef8  mov 0xa,r7
ram:0008fefa  mov 0x0,r8
ram:0008fefc  ld.w 0x4[r28],r16
ram:0008ff00  mov 0x8ff08,lp
ram:0008ff06  jmp [r16]
ram:0008ff08  add r10,r29
ram:0008ff0a  zxh r29
ram:0008ff0c  mov 0x1,r28
ram:0008ff0e  br 0x0008ffc6
ram:0008ff10  LAB_ram_0008ff10: cmp r0,r27
ram:0008ff12  be 0x0008ffc6
ram:0008ff14  ld.w 0x0[sp],r15
ram:0008ff18  cmp r0,r15
ram:0008ff1a  be 0x0008ffc6
ram:0008ff1c  ld.w 0x0[r27],r28
ram:0008ff20  addi 0x10,r28,r28
ram:0008ff24  ld.h 0x0[r28],r13
ram:0008ff28  mov r13,r14
ram:0008ff2a  add r27,r14
ram:0008ff2c  mov r14,r6
ram:0008ff2e  ld.bu 0x68[r26],r12
ram:0008ff32  mov r12,r8
ram:0008ff34  ld.w 0x0[sp],r11
ram:0008ff38  ld.w 0x0[r11],r17
ram:0008ff3c  mov r29,r10
ram:0008ff3e  add r17,r10
ram:0008ff40  mov r10,r9
ram:0008ff42  mov 0x1,r7
ram:0008ff44  ld.w 0x4[r28],r16
ram:0008ff48  mov 0x8ff50,lp
ram:0008ff4e  jmp [r16]
ram:0008ff50  add r10,r29
ram:0008ff52  zxh r29
ram:0008ff54  ld.w 0x0[r27],r28
ram:0008ff58  addi 0x10,r28,r28
ram:0008ff5c  ld.h 0x0[r28],r14
ram:0008ff60  mov r14,r15
ram:0008ff62  add r27,r15
ram:0008ff64  mov r15,r6
ram:0008ff66  ld.bu 0x68[r26],r13
ram:0008ff6a  mov r13,r8
ram:0008ff6c  ld.w 0x0[sp],r12
ram:0008ff70  ld.w 0x0[r12],r10
ram:0008ff74  mov r29,r11
ram:0008ff76  add r10,r11
ram:0008ff78  mov r11,r9
ram:0008ff7a  mov 0xb,r7
ram:0008ff7c  ld.w 0x4[r28],r17
ram:0008ff80  mov 0x8ff88,lp
ram:0008ff86  jmp [r17]
ram:0008ff88  add r10,r29
ram:0008ff8a  zxh r29
ram:0008ff8c  ld.w 0x0[r27],r28
ram:0008ff90  addi 0x10,r28,r28
ram:0008ff94  ld.h 0x0[r28],r15
ram:0008ff98  mov r15,r16
ram:0008ff9a  add r27,r16
ram:0008ff9c  mov r16,r6
ram:0008ff9e  ld.bu 0x68[r26],r14
ram:0008ffa2  mov r14,r8
ram:0008ffa4  ld.w 0x0[sp],r13
ram:0008ffa8  ld.w 0x0[r13],r11
ram:0008ffac  mov r29,r12
ram:0008ffae  add r11,r12
ram:0008ffb0  mov r12,r9
ram:0008ffb2  mov 0xa,r7
ram:0008ffb4  ld.w 0x4[r28],r10
ram:0008ffb8  mov 0x8ffc0,lp
ram:0008ffbe  jmp [r10]
ram:0008ffc0  add r10,r29
ram:0008ffc2  zxh r29
ram:0008ffc4  mov 0x1,r28
ram:0008ffc6  LAB_ram_0008ffc6: ld.w 0x0[sp],r17
ram:0008ffca  st.h r29,0x4[r17]
ram:0008ffce  movea 0x0,sp,r7
ram:0008ffd2  movea 0x76,r0,r6
ram:0008ffd6  mov 0x4,r8
ram:0008ffd8  jarl 0x0003a4e6,lp
ram:0008ffdc  br 0x0008ffe2
ram:0008ffde  LAB_ram_0008ffde: mov 0x0,r11
ram:0008ffe0  br 0x0008ffe8
ram:0008ffe2  LAB_ram_0008ffe2: mov r28,r16
ram:0008ffe4  mov r16,r11
ram:0008ffe6  zxb r11
ram:0008ffe8  LAB_ram_0008ffe8: mov r11,r10
ram:0008ffea  ld.w 0x18[sp],lp
ram:0008ffee  ld.w 0x4[sp],r29
ram:0008fff2  ld.w 0x8[sp],r28
ram:0008fff6  ld.w 0xc[sp],r27
ram:0008fffa  ld.w 0x10[sp],r26
ram:0008fffe  ld.w 0x14[sp],r25
ram:00090002  addi 0x1c,sp,sp
ram:00090006  jmp [lp]
*/
