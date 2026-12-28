// FUN_ram_0003e9c0 @ ram:0003e9c0  (404 bytes)

short FUN_ram_0003e9c0(int param_1,int param_2,char param_3)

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
ram:0003e9c0  addi -0x18,sp,sp
ram:0003e9c4  st.w lp,0x14[sp]
ram:0003e9c8  st.w r25,0x10[sp]
ram:0003e9cc  st.w r26,0xc[sp]
ram:0003e9d0  st.w r27,0x8[sp]
ram:0003e9d4  st.w r28,0x4[sp]
ram:0003e9d8  st.w r29,0x0[sp]
ram:0003e9dc  mov r6,r27
ram:0003e9de  mov r7,r26
ram:0003e9e0  mov r8,r25
ram:0003e9e2  zxb r25
ram:0003e9e4  mov 0x0,r29
ram:0003e9e6  mov 0x0,r28
ram:0003e9e8  jr 0x0003eb20
ram:0003e9ec  LAB_ram_0003e9ec: cmp 0x1,r26
ram:0003e9ee  bne 0x0003ea22
ram:0003e9f0  mulhi 0xc,r28,r17
ram:0003e9f4  movea 0x6c,r27,r15
ram:0003e9f8  mov r17,r16
ram:0003e9fa  add r15,r16
ram:0003e9fc  ld.bu 0x1[r16],r14
ram:0003ea00  mov r25,r13
ram:0003ea02  cmp r13,r14
ram:0003ea04  be 0x0003ea0a
ram:0003ea06  jr 0x0003eb1c
ram:0003ea0a  LAB_ram_0003ea0a: add 0x1,r29
ram:0003ea0c  zxh r29
ram:0003ea0e  mulhi 0xc,r28,r12
ram:0003ea12  movea 0x6c,r27,r10
ram:0003ea16  mov r12,r11
ram:0003ea18  add r10,r11
ram:0003ea1a  st.b r0,0x1[r11]
ram:0003ea1e  jr 0x0003eb1c
ram:0003ea22  LAB_ram_0003ea22: cmp r0,r26
ram:0003ea24  bne 0x0003ea66
ram:0003ea26  mulhi 0xc,r28,r17
ram:0003ea2a  movea 0x6c,r27,r15
ram:0003ea2e  mov r17,r16
ram:0003ea30  add r15,r16
ram:0003ea32  ld.bu 0x2[r16],r14
ram:0003ea36  mov r25,r13
ram:0003ea38  cmp r13,r14
ram:0003ea3a  bne 0x0003eb1c
ram:0003ea3c  mulhi 0xc,r28,r12
ram:0003ea40  movea 0x6c,r27,r10
ram:0003ea44  mov r12,r11
ram:0003ea46  add r10,r11
ram:0003ea48  ld.bu 0x1[r11],r17
ram:0003ea4c  cmp r0,r17
ram:0003ea4e  be 0x0003ea54
ram:0003ea50  add 0x1,r29
ram:0003ea52  zxh r29
ram:0003ea54  LAB_ram_0003ea54: mulhi 0xc,r28,r16
ram:0003ea58  movea 0x6c,r27,r14
ram:0003ea5c  mov r16,r15
ram:0003ea5e  add r14,r15
ram:0003ea60  st.b r0,0x1[r15]
ram:0003ea64  br 0x0003eb1c
ram:0003ea66  LAB_ram_0003ea66: cmp 0x3,r26
ram:0003ea68  bne 0x0003ea94
ram:0003ea6a  mulhi 0xc,r28,r13
ram:0003ea6e  movea 0x6c,r27,r11
ram:0003ea72  mov r13,r12
ram:0003ea74  add r11,r12
ram:0003ea76  ld.bu 0x1[r12],r10
ram:0003ea7a  cmp r0,r10
ram:0003ea7c  be 0x0003eb1c
ram:0003ea7e  add 0x1,r29
ram:0003ea80  zxh r29
ram:0003ea82  mulhi 0xc,r28,r17
ram:0003ea86  movea 0x6c,r27,r15
ram:0003ea8a  mov r17,r16
ram:0003ea8c  add r15,r16
ram:0003ea8e  st.b r0,0x1[r16]
ram:0003ea92  br 0x0003eb2e
ram:0003ea94  LAB_ram_0003ea94: cmp 0x2,r26
ram:0003ea96  bne 0x0003eb1c
ram:0003ea98  mulhi 0xc,r28,r14
ram:0003ea9c  movea 0x6c,r27,r12
ram:0003eaa0  mov r14,r13
ram:0003eaa2  add r12,r13
ram:0003eaa4  ld.bu 0x3[r13],r11
ram:0003eaa8  ld.bu 0x65[r27],r10
ram:0003eaac  mov r10,r17
ram:0003eaae  and r11,r17
ram:0003eab0  cmp r0,r17
ram:0003eab2  be 0x0003eb1c
ram:0003eab4  mov r28,r15
ram:0003eab6  shl 0x2,r15
ram:0003eab8  mov r15,r16
ram:0003eaba  mov r16,r14
ram:0003eabc  add r27,r14
ram:0003eabe  ld.w 0x0[r14],r13
ram:0003eac2  ld.w 0x4[r13],r13
ram:0003eac6  addi 0x10,r13,r13
ram:0003eaca  mov r28,r11
ram:0003eacc  shl 0x2,r11
ram:0003eace  mov r11,r12
ram:0003ead0  mov r12,r10
ram:0003ead2  add r27,r10
ram:0003ead4  ld.h 0x0[r13],r16
ram:0003ead8  ld.w 0x0[r10],r15
ram:0003eadc  mov r16,r17
ram:0003eade  add r15,r17
ram:0003eae0  mov r17,r6
ram:0003eae2  ld.w 0x4[r13],r14
ram:0003eae6  mov 0x3eaee,lp
ram:0003eaec  jmp [r14]
ram:0003eaee  mov r10,r11
ram:0003eaf0  cmp r0,r11
ram:0003eaf2  bne 0x0003eb1c
ram:0003eaf4  mulhi 0xc,r28,r13
ram:0003eaf8  movea 0x6c,r27,r11
ram:0003eafc  mov r13,r12
ram:0003eafe  add r11,r12
ram:0003eb00  ld.bu 0x1[r12],r10
ram:0003eb04  cmp r0,r10
ram:0003eb06  be 0x0003eb0c
ram:0003eb08  add 0x1,r29
ram:0003eb0a  zxh r29
ram:0003eb0c  LAB_ram_0003eb0c: mulhi 0xc,r28,r17
ram:0003eb10  movea 0x6c,r27,r15
ram:0003eb14  mov r17,r16
ram:0003eb16  add r15,r16
ram:0003eb18  st.b r0,0x1[r16]
ram:0003eb1c  LAB_ram_0003eb1c: add 0x1,r28
ram:0003eb1e  zxb r28
ram:0003eb20  LAB_ram_0003eb20: mov r28,r14
ram:0003eb22  ld.bu 0x64[r27],r13
ram:0003eb26  cmp r13,r14
ram:0003eb28  bnc 0x0003eb2e
ram:0003eb2a  jr 0x0003e9ec
ram:0003eb2e  LAB_ram_0003eb2e: mov r29,r12
ram:0003eb30  mov r12,r11
ram:0003eb32  zxh r11
ram:0003eb34  mov r11,r10
ram:0003eb36  ld.w 0x14[sp],lp
ram:0003eb3a  ld.w 0x0[sp],r29
ram:0003eb3e  ld.w 0x4[sp],r28
ram:0003eb42  ld.w 0x8[sp],r27
ram:0003eb46  ld.w 0xc[sp],r26
ram:0003eb4a  ld.w 0x10[sp],r25
ram:0003eb4e  addi 0x18,sp,sp
ram:0003eb52  jmp [lp]
*/
