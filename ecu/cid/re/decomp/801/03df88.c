// CPriorityTable_DeleteWhere @ ram:0003df88  (404 bytes)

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
ram:0003df88  addi -0x18,sp,sp
ram:0003df8c  st.w lp,0x14[sp]
ram:0003df90  st.w r25,0x10[sp]
ram:0003df94  st.w r26,0xc[sp]
ram:0003df98  st.w r27,0x8[sp]
ram:0003df9c  st.w r28,0x4[sp]
ram:0003dfa0  st.w r29,0x0[sp]
ram:0003dfa4  mov r6,r27
ram:0003dfa6  mov r7,r26
ram:0003dfa8  mov r8,r25
ram:0003dfaa  zxb r25
ram:0003dfac  mov 0x0,r29
ram:0003dfae  mov 0x0,r28
ram:0003dfb0  jr 0x0003e0e8
ram:0003dfb4  LAB_ram_0003dfb4: cmp 0x1,r26
ram:0003dfb6  bne 0x0003dfea
ram:0003dfb8  mulhi 0xc,r28,r17
ram:0003dfbc  movea 0x6c,r27,r15
ram:0003dfc0  mov r17,r16
ram:0003dfc2  add r15,r16
ram:0003dfc4  ld.bu 0x1[r16],r14
ram:0003dfc8  mov r25,r13
ram:0003dfca  cmp r13,r14
ram:0003dfcc  be 0x0003dfd2
ram:0003dfce  jr 0x0003e0e4
ram:0003dfd2  LAB_ram_0003dfd2: add 0x1,r29
ram:0003dfd4  zxh r29
ram:0003dfd6  mulhi 0xc,r28,r12
ram:0003dfda  movea 0x6c,r27,r10
ram:0003dfde  mov r12,r11
ram:0003dfe0  add r10,r11
ram:0003dfe2  st.b r0,0x1[r11]
ram:0003dfe6  jr 0x0003e0e4
ram:0003dfea  LAB_ram_0003dfea: cmp r0,r26
ram:0003dfec  bne 0x0003e02e
ram:0003dfee  mulhi 0xc,r28,r17
ram:0003dff2  movea 0x6c,r27,r15
ram:0003dff6  mov r17,r16
ram:0003dff8  add r15,r16
ram:0003dffa  ld.bu 0x2[r16],r14
ram:0003dffe  mov r25,r13
ram:0003e000  cmp r13,r14
ram:0003e002  bne 0x0003e0e4
ram:0003e004  mulhi 0xc,r28,r12
ram:0003e008  movea 0x6c,r27,r10
ram:0003e00c  mov r12,r11
ram:0003e00e  add r10,r11
ram:0003e010  ld.bu 0x1[r11],r17
ram:0003e014  cmp r0,r17
ram:0003e016  be 0x0003e01c
ram:0003e018  add 0x1,r29
ram:0003e01a  zxh r29
ram:0003e01c  LAB_ram_0003e01c: mulhi 0xc,r28,r16
ram:0003e020  movea 0x6c,r27,r14
ram:0003e024  mov r16,r15
ram:0003e026  add r14,r15
ram:0003e028  st.b r0,0x1[r15]
ram:0003e02c  br 0x0003e0e4
ram:0003e02e  LAB_ram_0003e02e: cmp 0x3,r26
ram:0003e030  bne 0x0003e05c
ram:0003e032  mulhi 0xc,r28,r13
ram:0003e036  movea 0x6c,r27,r11
ram:0003e03a  mov r13,r12
ram:0003e03c  add r11,r12
ram:0003e03e  ld.bu 0x1[r12],r10
ram:0003e042  cmp r0,r10
ram:0003e044  be 0x0003e0e4
ram:0003e046  add 0x1,r29
ram:0003e048  zxh r29
ram:0003e04a  mulhi 0xc,r28,r17
ram:0003e04e  movea 0x6c,r27,r15
ram:0003e052  mov r17,r16
ram:0003e054  add r15,r16
ram:0003e056  st.b r0,0x1[r16]
ram:0003e05a  br 0x0003e0f6
ram:0003e05c  LAB_ram_0003e05c: cmp 0x2,r26
ram:0003e05e  bne 0x0003e0e4
ram:0003e060  mulhi 0xc,r28,r14
ram:0003e064  movea 0x6c,r27,r12
ram:0003e068  mov r14,r13
ram:0003e06a  add r12,r13
ram:0003e06c  ld.bu 0x3[r13],r11
ram:0003e070  ld.bu 0x65[r27],r10
ram:0003e074  mov r10,r17
ram:0003e076  and r11,r17
ram:0003e078  cmp r0,r17
ram:0003e07a  be 0x0003e0e4
ram:0003e07c  mov r28,r15
ram:0003e07e  shl 0x2,r15
ram:0003e080  mov r15,r16
ram:0003e082  mov r16,r14
ram:0003e084  add r27,r14
ram:0003e086  ld.w 0x0[r14],r13
ram:0003e08a  ld.w 0x4[r13],r13
ram:0003e08e  addi 0x10,r13,r13
ram:0003e092  mov r28,r11
ram:0003e094  shl 0x2,r11
ram:0003e096  mov r11,r12
ram:0003e098  mov r12,r10
ram:0003e09a  add r27,r10
ram:0003e09c  ld.h 0x0[r13],r16
ram:0003e0a0  ld.w 0x0[r10],r15
ram:0003e0a4  mov r16,r17
ram:0003e0a6  add r15,r17
ram:0003e0a8  mov r17,r6
ram:0003e0aa  ld.w 0x4[r13],r14
ram:0003e0ae  mov 0x3e0b6,lp
ram:0003e0b4  jmp [r14]
ram:0003e0b6  mov r10,r11
ram:0003e0b8  cmp r0,r11
ram:0003e0ba  bne 0x0003e0e4
ram:0003e0bc  mulhi 0xc,r28,r13
ram:0003e0c0  movea 0x6c,r27,r11
ram:0003e0c4  mov r13,r12
ram:0003e0c6  add r11,r12
ram:0003e0c8  ld.bu 0x1[r12],r10
ram:0003e0cc  cmp r0,r10
ram:0003e0ce  be 0x0003e0d4
ram:0003e0d0  add 0x1,r29
ram:0003e0d2  zxh r29
ram:0003e0d4  LAB_ram_0003e0d4: mulhi 0xc,r28,r17
ram:0003e0d8  movea 0x6c,r27,r15
ram:0003e0dc  mov r17,r16
ram:0003e0de  add r15,r16
ram:0003e0e0  st.b r0,0x1[r16]
ram:0003e0e4  LAB_ram_0003e0e4: add 0x1,r28
ram:0003e0e6  zxb r28
ram:0003e0e8  LAB_ram_0003e0e8: mov r28,r14
ram:0003e0ea  ld.bu 0x64[r27],r13
ram:0003e0ee  cmp r13,r14
ram:0003e0f0  bnc 0x0003e0f6
ram:0003e0f2  jr 0x0003dfb4
ram:0003e0f6  LAB_ram_0003e0f6: mov r29,r12
ram:0003e0f8  mov r12,r11
ram:0003e0fa  zxh r11
ram:0003e0fc  mov r11,r10
ram:0003e0fe  ld.w 0x14[sp],lp
ram:0003e102  ld.w 0x0[sp],r29
ram:0003e106  ld.w 0x4[sp],r28
ram:0003e10a  ld.w 0x8[sp],r27
ram:0003e10e  ld.w 0xc[sp],r26
ram:0003e112  ld.w 0x10[sp],r25
ram:0003e116  addi 0x18,sp,sp
ram:0003e11a  jmp [lp]
*/
