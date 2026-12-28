// FUN_ram_0003e72a @ ram:0003e72a  (404 bytes)

short FUN_ram_0003e72a(int param_1,int param_2,char param_3)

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
ram:0003e72a  addi -0x18,sp,sp
ram:0003e72e  st.w lp,0x14[sp]
ram:0003e732  st.w r25,0x10[sp]
ram:0003e736  st.w r26,0xc[sp]
ram:0003e73a  st.w r27,0x8[sp]
ram:0003e73e  st.w r28,0x4[sp]
ram:0003e742  st.w r29,0x0[sp]
ram:0003e746  mov r6,r27
ram:0003e748  mov r7,r26
ram:0003e74a  mov r8,r25
ram:0003e74c  zxb r25
ram:0003e74e  mov 0x0,r29
ram:0003e750  mov 0x0,r28
ram:0003e752  jr 0x0003e88a
ram:0003e756  LAB_ram_0003e756: cmp 0x1,r26
ram:0003e758  bne 0x0003e78c
ram:0003e75a  mulhi 0xc,r28,r17
ram:0003e75e  movea 0x6c,r27,r15
ram:0003e762  mov r17,r16
ram:0003e764  add r15,r16
ram:0003e766  ld.bu 0x1[r16],r14
ram:0003e76a  mov r25,r13
ram:0003e76c  cmp r13,r14
ram:0003e76e  be 0x0003e774
ram:0003e770  jr 0x0003e886
ram:0003e774  LAB_ram_0003e774: add 0x1,r29
ram:0003e776  zxh r29
ram:0003e778  mulhi 0xc,r28,r12
ram:0003e77c  movea 0x6c,r27,r10
ram:0003e780  mov r12,r11
ram:0003e782  add r10,r11
ram:0003e784  st.b r0,0x1[r11]
ram:0003e788  jr 0x0003e886
ram:0003e78c  LAB_ram_0003e78c: cmp r0,r26
ram:0003e78e  bne 0x0003e7d0
ram:0003e790  mulhi 0xc,r28,r17
ram:0003e794  movea 0x6c,r27,r15
ram:0003e798  mov r17,r16
ram:0003e79a  add r15,r16
ram:0003e79c  ld.bu 0x2[r16],r14
ram:0003e7a0  mov r25,r13
ram:0003e7a2  cmp r13,r14
ram:0003e7a4  bne 0x0003e886
ram:0003e7a6  mulhi 0xc,r28,r12
ram:0003e7aa  movea 0x6c,r27,r10
ram:0003e7ae  mov r12,r11
ram:0003e7b0  add r10,r11
ram:0003e7b2  ld.bu 0x1[r11],r17
ram:0003e7b6  cmp r0,r17
ram:0003e7b8  be 0x0003e7be
ram:0003e7ba  add 0x1,r29
ram:0003e7bc  zxh r29
ram:0003e7be  LAB_ram_0003e7be: mulhi 0xc,r28,r16
ram:0003e7c2  movea 0x6c,r27,r14
ram:0003e7c6  mov r16,r15
ram:0003e7c8  add r14,r15
ram:0003e7ca  st.b r0,0x1[r15]
ram:0003e7ce  br 0x0003e886
ram:0003e7d0  LAB_ram_0003e7d0: cmp 0x3,r26
ram:0003e7d2  bne 0x0003e7fe
ram:0003e7d4  mulhi 0xc,r28,r13
ram:0003e7d8  movea 0x6c,r27,r11
ram:0003e7dc  mov r13,r12
ram:0003e7de  add r11,r12
ram:0003e7e0  ld.bu 0x1[r12],r10
ram:0003e7e4  cmp r0,r10
ram:0003e7e6  be 0x0003e886
ram:0003e7e8  add 0x1,r29
ram:0003e7ea  zxh r29
ram:0003e7ec  mulhi 0xc,r28,r17
ram:0003e7f0  movea 0x6c,r27,r15
ram:0003e7f4  mov r17,r16
ram:0003e7f6  add r15,r16
ram:0003e7f8  st.b r0,0x1[r16]
ram:0003e7fc  br 0x0003e898
ram:0003e7fe  LAB_ram_0003e7fe: cmp 0x2,r26
ram:0003e800  bne 0x0003e886
ram:0003e802  mulhi 0xc,r28,r14
ram:0003e806  movea 0x6c,r27,r12
ram:0003e80a  mov r14,r13
ram:0003e80c  add r12,r13
ram:0003e80e  ld.bu 0x3[r13],r11
ram:0003e812  ld.bu 0x65[r27],r10
ram:0003e816  mov r10,r17
ram:0003e818  and r11,r17
ram:0003e81a  cmp r0,r17
ram:0003e81c  be 0x0003e886
ram:0003e81e  mov r28,r15
ram:0003e820  shl 0x2,r15
ram:0003e822  mov r15,r16
ram:0003e824  mov r16,r14
ram:0003e826  add r27,r14
ram:0003e828  ld.w 0x0[r14],r13
ram:0003e82c  ld.w 0x4[r13],r13
ram:0003e830  addi 0x10,r13,r13
ram:0003e834  mov r28,r11
ram:0003e836  shl 0x2,r11
ram:0003e838  mov r11,r12
ram:0003e83a  mov r12,r10
ram:0003e83c  add r27,r10
ram:0003e83e  ld.h 0x0[r13],r16
ram:0003e842  ld.w 0x0[r10],r15
ram:0003e846  mov r16,r17
ram:0003e848  add r15,r17
ram:0003e84a  mov r17,r6
ram:0003e84c  ld.w 0x4[r13],r14
ram:0003e850  mov 0x3e858,lp
ram:0003e856  jmp [r14]
ram:0003e858  mov r10,r11
ram:0003e85a  cmp r0,r11
ram:0003e85c  bne 0x0003e886
ram:0003e85e  mulhi 0xc,r28,r13
ram:0003e862  movea 0x6c,r27,r11
ram:0003e866  mov r13,r12
ram:0003e868  add r11,r12
ram:0003e86a  ld.bu 0x1[r12],r10
ram:0003e86e  cmp r0,r10
ram:0003e870  be 0x0003e876
ram:0003e872  add 0x1,r29
ram:0003e874  zxh r29
ram:0003e876  LAB_ram_0003e876: mulhi 0xc,r28,r17
ram:0003e87a  movea 0x6c,r27,r15
ram:0003e87e  mov r17,r16
ram:0003e880  add r15,r16
ram:0003e882  st.b r0,0x1[r16]
ram:0003e886  LAB_ram_0003e886: add 0x1,r28
ram:0003e888  zxb r28
ram:0003e88a  LAB_ram_0003e88a: mov r28,r14
ram:0003e88c  ld.bu 0x64[r27],r13
ram:0003e890  cmp r13,r14
ram:0003e892  bnc 0x0003e898
ram:0003e894  jr 0x0003e756
ram:0003e898  LAB_ram_0003e898: mov r29,r12
ram:0003e89a  mov r12,r11
ram:0003e89c  zxh r11
ram:0003e89e  mov r11,r10
ram:0003e8a0  ld.w 0x14[sp],lp
ram:0003e8a4  ld.w 0x0[sp],r29
ram:0003e8a8  ld.w 0x4[sp],r28
ram:0003e8ac  ld.w 0x8[sp],r27
ram:0003e8b0  ld.w 0xc[sp],r26
ram:0003e8b4  ld.w 0x10[sp],r25
ram:0003e8b8  addi 0x18,sp,sp
ram:0003e8bc  jmp [lp]
*/
