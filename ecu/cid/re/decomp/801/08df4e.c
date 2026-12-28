// CWodPage_OnLongPress @ ram:0008df4e  (258 bytes)

/* Calls method 4 of the item; inferred: read in the code, not tried in the emulator */

undefined1 CWodPage_OnLongPress(int param_1,byte param_2,undefined4 param_3,undefined2 param_4)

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
  uVar1 = (**(code **)(iVar3 + 0x2c))
                    ((int)*(short *)(iVar3 + 0x28) + *(int *)(uVar4 * 4 + param_1 + 0x14),param_3,
                     param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0008df4e  addi -0x1c,sp,sp
ram:0008df52  st.w lp,0x18[sp]
ram:0008df56  st.w r24,0x14[sp]
ram:0008df5a  st.w r25,0x10[sp]
ram:0008df5e  st.w r26,0xc[sp]
ram:0008df62  st.w r27,0x8[sp]
ram:0008df66  st.w r28,0x4[sp]
ram:0008df6a  st.w r29,0x0[sp]
ram:0008df6e  mov r6,r28
ram:0008df70  mov r7,r27
ram:0008df72  zxb r27
ram:0008df74  mov r8,r25
ram:0008df76  mov r9,r26
ram:0008df78  zxh r26
ram:0008df7a  mov 0x0,r29
ram:0008df7c  mov 0x0,r29
ram:0008df7e  br 0x0008e020
ram:0008df80  LAB_ram_0008df80: mov r29,r16
ram:0008df82  shl 0x2,r16
ram:0008df84  mov r16,r17
ram:0008df86  movea 0x14,r28,r14
ram:0008df8a  mov r17,r15
ram:0008df8c  add r14,r15
ram:0008df8e  ld.w 0x0[r15],r13
ram:0008df92  ld.w 0x0[r13],r13
ram:0008df96  addi 0x38,r13,r13
ram:0008df9a  mov r27,r24
ram:0008df9c  mov r29,r11
ram:0008df9e  shl 0x2,r11
ram:0008dfa0  mov r11,r12
ram:0008dfa2  movea 0x14,r28,r17
ram:0008dfa6  mov r12,r10
ram:0008dfa8  add r17,r10
ram:0008dfaa  ld.h 0x0[r13],r15
ram:0008dfae  ld.w 0x0[r10],r14
ram:0008dfb2  mov r15,r16
ram:0008dfb4  add r14,r16
ram:0008dfb6  mov r16,r6
ram:0008dfb8  ld.w 0x4[r13],r13
ram:0008dfbc  mov 0x8dfc4,lp
ram:0008dfc2  jmp [r13]
ram:0008dfc4  mov r10,r11
ram:0008dfc6  cmp r11,r24
ram:0008dfc8  bne 0x0008e01c
ram:0008dfca  st.b r27,0xe[r28]
ram:0008dfce  mov r29,r11
ram:0008dfd0  shl 0x2,r11
ram:0008dfd2  mov r11,r12
ram:0008dfd4  movea 0x14,r28,r17
ram:0008dfd8  mov r12,r10
ram:0008dfda  add r17,r10
ram:0008dfdc  ld.w 0x0[r10],r16
ram:0008dfe0  ld.w 0x0[r16],r9
ram:0008dfe4  addi 0x28,r9,r9
ram:0008dfe8  mov r29,r14
ram:0008dfea  shl 0x2,r14
ram:0008dfec  mov r14,r15
ram:0008dfee  movea 0x14,r28,r12
ram:0008dff2  mov r15,r13
ram:0008dff4  add r12,r13
ram:0008dff6  ld.h 0x0[r9],r10
ram:0008dffa  ld.w 0x0[r13],r17
ram:0008dffe  mov r10,r11
ram:0008e000  add r17,r11
ram:0008e002  mov r11,r6
ram:0008e004  mov r25,r7
ram:0008e006  mov r26,r16
ram:0008e008  mov r16,r8
ram:0008e00a  ld.w 0x4[r9],r15
ram:0008e00e  mov 0x8e016,lp
ram:0008e014  jmp [r15]
ram:0008e016  mov r10,r11
ram:0008e018  zxb r11
ram:0008e01a  br 0x0008e02c
ram:0008e01c  LAB_ram_0008e01c: add 0x1,r29
ram:0008e01e  zxb r29
ram:0008e020  LAB_ram_0008e020: mov r29,r14
ram:0008e022  ld.bu 0xa[r28],r13
ram:0008e026  cmp r13,r14
ram:0008e028  bc 0x0008df80
ram:0008e02a  mov 0x0,r11
ram:0008e02c  LAB_ram_0008e02c: mov r11,r10
ram:0008e02e  ld.w 0x18[sp],lp
ram:0008e032  ld.w 0x0[sp],r29
ram:0008e036  ld.w 0x4[sp],r28
ram:0008e03a  ld.w 0x8[sp],r27
ram:0008e03e  ld.w 0xc[sp],r26
ram:0008e042  ld.w 0x10[sp],r25
ram:0008e046  ld.w 0x14[sp],r24
ram:0008e04a  addi 0x1c,sp,sp
ram:0008e04e  jmp [lp]
*/
