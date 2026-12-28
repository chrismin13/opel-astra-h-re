// CWodPage_OnValue @ ram:0008d39e  (258 bytes)

/* Calls the item with a value */

undefined1 CWodPage_OnValue(int param_1,byte param_2,undefined4 param_3,undefined2 param_4)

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
ram:0008d39e  addi -0x1c,sp,sp
ram:0008d3a2  st.w lp,0x18[sp]
ram:0008d3a6  st.w r24,0x14[sp]
ram:0008d3aa  st.w r25,0x10[sp]
ram:0008d3ae  st.w r26,0xc[sp]
ram:0008d3b2  st.w r27,0x8[sp]
ram:0008d3b6  st.w r28,0x4[sp]
ram:0008d3ba  st.w r29,0x0[sp]
ram:0008d3be  mov r6,r28
ram:0008d3c0  mov r7,r27
ram:0008d3c2  zxb r27
ram:0008d3c4  mov r8,r25
ram:0008d3c6  mov r9,r26
ram:0008d3c8  zxh r26
ram:0008d3ca  mov 0x0,r29
ram:0008d3cc  mov 0x0,r29
ram:0008d3ce  br 0x0008d470
ram:0008d3d0  LAB_ram_0008d3d0: mov r29,r16
ram:0008d3d2  shl 0x2,r16
ram:0008d3d4  mov r16,r17
ram:0008d3d6  movea 0x14,r28,r14
ram:0008d3da  mov r17,r15
ram:0008d3dc  add r14,r15
ram:0008d3de  ld.w 0x0[r15],r13
ram:0008d3e2  ld.w 0x0[r13],r13
ram:0008d3e6  addi 0x38,r13,r13
ram:0008d3ea  mov r27,r24
ram:0008d3ec  mov r29,r11
ram:0008d3ee  shl 0x2,r11
ram:0008d3f0  mov r11,r12
ram:0008d3f2  movea 0x14,r28,r17
ram:0008d3f6  mov r12,r10
ram:0008d3f8  add r17,r10
ram:0008d3fa  ld.h 0x0[r13],r15
ram:0008d3fe  ld.w 0x0[r10],r14
ram:0008d402  mov r15,r16
ram:0008d404  add r14,r16
ram:0008d406  mov r16,r6
ram:0008d408  ld.w 0x4[r13],r13
ram:0008d40c  mov 0x8d414,lp
ram:0008d412  jmp [r13]
ram:0008d414  mov r10,r11
ram:0008d416  cmp r11,r24
ram:0008d418  bne 0x0008d46c
ram:0008d41a  st.b r27,0xe[r28]
ram:0008d41e  mov r29,r11
ram:0008d420  shl 0x2,r11
ram:0008d422  mov r11,r12
ram:0008d424  movea 0x14,r28,r17
ram:0008d428  mov r12,r10
ram:0008d42a  add r17,r10
ram:0008d42c  ld.w 0x0[r10],r16
ram:0008d430  ld.w 0x0[r16],r9
ram:0008d434  addi 0x20,r9,r9
ram:0008d438  mov r29,r14
ram:0008d43a  shl 0x2,r14
ram:0008d43c  mov r14,r15
ram:0008d43e  movea 0x14,r28,r12
ram:0008d442  mov r15,r13
ram:0008d444  add r12,r13
ram:0008d446  ld.h 0x0[r9],r10
ram:0008d44a  ld.w 0x0[r13],r17
ram:0008d44e  mov r10,r11
ram:0008d450  add r17,r11
ram:0008d452  mov r11,r6
ram:0008d454  mov r25,r7
ram:0008d456  mov r26,r16
ram:0008d458  mov r16,r8
ram:0008d45a  ld.w 0x4[r9],r15
ram:0008d45e  mov 0x8d466,lp
ram:0008d464  jmp [r15]
ram:0008d466  mov r10,r11
ram:0008d468  zxb r11
ram:0008d46a  br 0x0008d47c
ram:0008d46c  LAB_ram_0008d46c: add 0x1,r29
ram:0008d46e  zxb r29
ram:0008d470  LAB_ram_0008d470: mov r29,r14
ram:0008d472  ld.bu 0xa[r28],r13
ram:0008d476  cmp r13,r14
ram:0008d478  bc 0x0008d3d0
ram:0008d47a  mov 0x0,r11
ram:0008d47c  LAB_ram_0008d47c: mov r11,r10
ram:0008d47e  ld.w 0x18[sp],lp
ram:0008d482  ld.w 0x0[sp],r29
ram:0008d486  ld.w 0x4[sp],r28
ram:0008d48a  ld.w 0x8[sp],r27
ram:0008d48e  ld.w 0xc[sp],r26
ram:0008d492  ld.w 0x10[sp],r25
ram:0008d496  ld.w 0x14[sp],r24
ram:0008d49a  addi 0x1c,sp,sp
ram:0008d49e  jmp [lp]
*/
