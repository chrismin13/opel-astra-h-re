// CPriorityTable_DeleteWhere @ ram:0003df6a  (404 bytes)

/* 0 by ECU, 1 by function unit, 2 by clean mask, 3 first entry */

short CPriorityTable_DeleteWhere(int param_1,int param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  short sVar5;
  short sVar4;
  
  sVar4 = 0;
  sVar5 = 0;
  sVar3 = 0;
  uVar2 = 0;
  do {
    if (*(byte *)(param_1 + 100) <= uVar2) {
      return sVar3;
    }
    if (param_2 == 1) {
      if (*(char *)(uVar2 * 0xc + param_1 + 0x6d) == param_3) {
        sVar4 = sVar4 + 1;
        sVar5 = sVar5 + 1;
        sVar3 = sVar3 + 1;
        *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6d) = 0;
      }
    }
    else if (param_2 == 0) {
      if (*(char *)(uVar2 * 0xc + param_1 + 0x6e) == param_3) {
        if (*(char *)(uVar2 * 0xc + param_1 + 0x6d) != '\0') {
          sVar4 = sVar4 + 1;
          sVar3 = sVar5 + 1;
          sVar5 = sVar3;
        }
        *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6d) = 0;
      }
    }
    else if (param_2 == 3) {
      if (*(char *)(uVar2 * 0xc + param_1 + 0x6d) != '\0') {
        *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6d) = 0;
        return sVar3 + 1;
      }
    }
    else if (((param_2 == 2) &&
             ((*(byte *)(param_1 + 0x65) & *(byte *)(uVar2 * 0xc + param_1 + 0x6f)) != 0)) &&
            (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1) + 4),
            iVar1 = (**(code **)(iVar1 + 0x14))
                              ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar2 * 4 + param_1)),
            iVar1 == 0)) {
      if (*(char *)(uVar2 * 0xc + param_1 + 0x6d) != '\0') {
        sVar3 = sVar4 + 1;
        sVar5 = sVar3;
        sVar4 = sVar3;
      }
      *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6d) = 0;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0003df6a  addi -0x18,sp,sp
ram:0003df6e  st.w lp,0x14[sp]
ram:0003df72  st.w r25,0x10[sp]
ram:0003df76  st.w r26,0xc[sp]
ram:0003df7a  st.w r27,0x8[sp]
ram:0003df7e  st.w r28,0x4[sp]
ram:0003df82  st.w r29,0x0[sp]
ram:0003df86  mov r6,r27
ram:0003df88  mov r7,r26
ram:0003df8a  mov r8,r25
ram:0003df8c  zxb r25
ram:0003df8e  mov 0x0,r29
ram:0003df90  mov 0x0,r28
ram:0003df92  jr 0x0003e0ca
ram:0003df96  LAB_ram_0003df96: cmp 0x1,r26
ram:0003df98  bne 0x0003dfcc
ram:0003df9a  mulhi 0xc,r28,r17
ram:0003df9e  movea 0x6c,r27,r15
ram:0003dfa2  mov r17,r16
ram:0003dfa4  add r15,r16
ram:0003dfa6  ld.bu 0x1[r16],r14
ram:0003dfaa  mov r25,r13
ram:0003dfac  cmp r13,r14
ram:0003dfae  be 0x0003dfb4
ram:0003dfb0  jr 0x0003e0c6
ram:0003dfb4  LAB_ram_0003dfb4: add 0x1,r29
ram:0003dfb6  zxh r29
ram:0003dfb8  mulhi 0xc,r28,r12
ram:0003dfbc  movea 0x6c,r27,r10
ram:0003dfc0  mov r12,r11
ram:0003dfc2  add r10,r11
ram:0003dfc4  st.b r0,0x1[r11]
ram:0003dfc8  jr 0x0003e0c6
ram:0003dfcc  LAB_ram_0003dfcc: cmp r0,r26
ram:0003dfce  bne 0x0003e010
ram:0003dfd0  mulhi 0xc,r28,r17
ram:0003dfd4  movea 0x6c,r27,r15
ram:0003dfd8  mov r17,r16
ram:0003dfda  add r15,r16
ram:0003dfdc  ld.bu 0x2[r16],r14
ram:0003dfe0  mov r25,r13
ram:0003dfe2  cmp r13,r14
ram:0003dfe4  bne 0x0003e0c6
ram:0003dfe6  mulhi 0xc,r28,r12
ram:0003dfea  movea 0x6c,r27,r10
ram:0003dfee  mov r12,r11
ram:0003dff0  add r10,r11
ram:0003dff2  ld.bu 0x1[r11],r17
ram:0003dff6  cmp r0,r17
ram:0003dff8  be 0x0003dffe
ram:0003dffa  add 0x1,r29
ram:0003dffc  zxh r29
ram:0003dffe  LAB_ram_0003dffe: mulhi 0xc,r28,r16
ram:0003e002  movea 0x6c,r27,r14
ram:0003e006  mov r16,r15
ram:0003e008  add r14,r15
ram:0003e00a  st.b r0,0x1[r15]
ram:0003e00e  br 0x0003e0c6
ram:0003e010  LAB_ram_0003e010: cmp 0x3,r26
ram:0003e012  bne 0x0003e03e
ram:0003e014  mulhi 0xc,r28,r13
ram:0003e018  movea 0x6c,r27,r11
ram:0003e01c  mov r13,r12
ram:0003e01e  add r11,r12
ram:0003e020  ld.bu 0x1[r12],r10
ram:0003e024  cmp r0,r10
ram:0003e026  be 0x0003e0c6
ram:0003e028  add 0x1,r29
ram:0003e02a  zxh r29
ram:0003e02c  mulhi 0xc,r28,r17
ram:0003e030  movea 0x6c,r27,r15
ram:0003e034  mov r17,r16
ram:0003e036  add r15,r16
ram:0003e038  st.b r0,0x1[r16]
ram:0003e03c  br 0x0003e0d8
ram:0003e03e  LAB_ram_0003e03e: cmp 0x2,r26
ram:0003e040  bne 0x0003e0c6
ram:0003e042  mulhi 0xc,r28,r14
ram:0003e046  movea 0x6c,r27,r12
ram:0003e04a  mov r14,r13
ram:0003e04c  add r12,r13
ram:0003e04e  ld.bu 0x3[r13],r11
ram:0003e052  ld.bu 0x65[r27],r10
ram:0003e056  mov r10,r17
ram:0003e058  and r11,r17
ram:0003e05a  cmp r0,r17
ram:0003e05c  be 0x0003e0c6
ram:0003e05e  mov r28,r15
ram:0003e060  shl 0x2,r15
ram:0003e062  mov r15,r16
ram:0003e064  mov r16,r14
ram:0003e066  add r27,r14
ram:0003e068  ld.w 0x0[r14],r13
ram:0003e06c  ld.w 0x4[r13],r13
ram:0003e070  addi 0x10,r13,r13
ram:0003e074  mov r28,r11
ram:0003e076  shl 0x2,r11
ram:0003e078  mov r11,r12
ram:0003e07a  mov r12,r10
ram:0003e07c  add r27,r10
ram:0003e07e  ld.h 0x0[r13],r16
ram:0003e082  ld.w 0x0[r10],r15
ram:0003e086  mov r16,r17
ram:0003e088  add r15,r17
ram:0003e08a  mov r17,r6
ram:0003e08c  ld.w 0x4[r13],r14
ram:0003e090  mov 0x3e098,lp
ram:0003e096  jmp [r14]
ram:0003e098  mov r10,r11
ram:0003e09a  cmp r0,r11
ram:0003e09c  bne 0x0003e0c6
ram:0003e09e  mulhi 0xc,r28,r13
ram:0003e0a2  movea 0x6c,r27,r11
ram:0003e0a6  mov r13,r12
ram:0003e0a8  add r11,r12
ram:0003e0aa  ld.bu 0x1[r12],r10
ram:0003e0ae  cmp r0,r10
ram:0003e0b0  be 0x0003e0b6
ram:0003e0b2  add 0x1,r29
ram:0003e0b4  zxh r29
ram:0003e0b6  LAB_ram_0003e0b6: mulhi 0xc,r28,r17
ram:0003e0ba  movea 0x6c,r27,r15
ram:0003e0be  mov r17,r16
ram:0003e0c0  add r15,r16
ram:0003e0c2  st.b r0,0x1[r16]
ram:0003e0c6  LAB_ram_0003e0c6: add 0x1,r28
ram:0003e0c8  zxb r28
ram:0003e0ca  LAB_ram_0003e0ca: mov r28,r14
ram:0003e0cc  ld.bu 0x64[r27],r13
ram:0003e0d0  cmp r13,r14
ram:0003e0d2  bnc 0x0003e0d8
ram:0003e0d4  jr 0x0003df96
ram:0003e0d8  LAB_ram_0003e0d8: mov r29,r12
ram:0003e0da  mov r12,r11
ram:0003e0dc  zxh r11
ram:0003e0de  mov r11,r10
ram:0003e0e0  ld.w 0x14[sp],lp
ram:0003e0e4  ld.w 0x0[sp],r29
ram:0003e0e8  ld.w 0x4[sp],r28
ram:0003e0ec  ld.w 0x8[sp],r27
ram:0003e0f0  ld.w 0xc[sp],r26
ram:0003e0f4  ld.w 0x10[sp],r25
ram:0003e0f8  addi 0x18,sp,sp
ram:0003e0fc  jmp [lp]
*/
