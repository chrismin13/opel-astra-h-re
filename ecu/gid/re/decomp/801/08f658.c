// FUN_ram_0008f658 @ ram:0008f658  (258 bytes)

undefined1 FUN_ram_0008f658(int param_1,byte param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      return 0;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (param_2 == uVar2) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(byte *)(param_1 + 0xe) = param_2;
  iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
  uVar1 = (**(code **)(iVar3 + 0x24))
                    ((int)*(short *)(iVar3 + 0x20) + *(int *)(uVar4 * 4 + param_1 + 0x14),param_3,
                     param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0008f658  addi -0x1c,sp,sp
ram:0008f65c  st.w lp,0x18[sp]
ram:0008f660  st.w r24,0x14[sp]
ram:0008f664  st.w r25,0x10[sp]
ram:0008f668  st.w r26,0xc[sp]
ram:0008f66c  st.w r27,0x8[sp]
ram:0008f670  st.w r28,0x4[sp]
ram:0008f674  st.w r29,0x0[sp]
ram:0008f678  mov r6,r28
ram:0008f67a  mov r7,r27
ram:0008f67c  zxb r27
ram:0008f67e  mov r8,r25
ram:0008f680  mov r9,r26
ram:0008f682  zxh r26
ram:0008f684  mov 0x0,r29
ram:0008f686  mov 0x0,r29
ram:0008f688  br 0x0008f72a
ram:0008f68a  LAB_ram_0008f68a: mov r29,r16
ram:0008f68c  shl 0x2,r16
ram:0008f68e  mov r16,r17
ram:0008f690  movea 0x14,r28,r14
ram:0008f694  mov r17,r15
ram:0008f696  add r14,r15
ram:0008f698  ld.w 0x0[r15],r13
ram:0008f69c  ld.w 0x0[r13],r13
ram:0008f6a0  addi 0x38,r13,r13
ram:0008f6a4  mov r27,r24
ram:0008f6a6  mov r29,r11
ram:0008f6a8  shl 0x2,r11
ram:0008f6aa  mov r11,r12
ram:0008f6ac  movea 0x14,r28,r17
ram:0008f6b0  mov r12,r10
ram:0008f6b2  add r17,r10
ram:0008f6b4  ld.h 0x0[r13],r15
ram:0008f6b8  ld.w 0x0[r10],r14
ram:0008f6bc  mov r15,r16
ram:0008f6be  add r14,r16
ram:0008f6c0  mov r16,r6
ram:0008f6c2  ld.w 0x4[r13],r13
ram:0008f6c6  mov 0x8f6ce,lp
ram:0008f6cc  jmp [r13]
ram:0008f6ce  mov r10,r11
ram:0008f6d0  cmp r11,r24
ram:0008f6d2  bne 0x0008f726
ram:0008f6d4  st.b r27,0xe[r28]
ram:0008f6d8  mov r29,r11
ram:0008f6da  shl 0x2,r11
ram:0008f6dc  mov r11,r12
ram:0008f6de  movea 0x14,r28,r17
ram:0008f6e2  mov r12,r10
ram:0008f6e4  add r17,r10
ram:0008f6e6  ld.w 0x0[r10],r16
ram:0008f6ea  ld.w 0x0[r16],r9
ram:0008f6ee  addi 0x20,r9,r9
ram:0008f6f2  mov r29,r14
ram:0008f6f4  shl 0x2,r14
ram:0008f6f6  mov r14,r15
ram:0008f6f8  movea 0x14,r28,r12
ram:0008f6fc  mov r15,r13
ram:0008f6fe  add r12,r13
ram:0008f700  ld.h 0x0[r9],r10
ram:0008f704  ld.w 0x0[r13],r17
ram:0008f708  mov r10,r11
ram:0008f70a  add r17,r11
ram:0008f70c  mov r11,r6
ram:0008f70e  mov r25,r7
ram:0008f710  mov r26,r16
ram:0008f712  mov r16,r8
ram:0008f714  ld.w 0x4[r9],r15
ram:0008f718  mov 0x8f720,lp
ram:0008f71e  jmp [r15]
ram:0008f720  mov r10,r11
ram:0008f722  zxb r11
ram:0008f724  br 0x0008f736
ram:0008f726  LAB_ram_0008f726: add 0x1,r29
ram:0008f728  zxb r29
ram:0008f72a  LAB_ram_0008f72a: mov r29,r14
ram:0008f72c  ld.bu 0xa[r28],r13
ram:0008f730  cmp r13,r14
ram:0008f732  bc 0x0008f68a
ram:0008f734  mov 0x0,r11
ram:0008f736  LAB_ram_0008f736: mov r11,r10
ram:0008f738  ld.w 0x18[sp],lp
ram:0008f73c  ld.w 0x0[sp],r29
ram:0008f740  ld.w 0x4[sp],r28
ram:0008f744  ld.w 0x8[sp],r27
ram:0008f748  ld.w 0xc[sp],r26
ram:0008f74c  ld.w 0x10[sp],r25
ram:0008f750  ld.w 0x14[sp],r24
ram:0008f754  addi 0x1c,sp,sp
ram:0008f758  jmp [lp]
*/
