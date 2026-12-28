// FUN_ram_0008aa16 @ ram:0008aa16  (636 bytes)

void FUN_ram_0008aa16(int param_1,char *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = DAT_ram_01044de0;
  uVar2 = *(uint *)(param_2 + 4);
  if (uVar2 == 0) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if ((iVar3 == 0) || (*param_2 != '\0')) {
      if ((*param_2 != '\0') &&
         ((*(uint *)(param_1 + 0xa10) <= uVar1 &&
          (iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                             ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                              *(int *)(param_2 + 0xc)), iVar3 == 0)))) {
        *param_2 = '\0';
      }
    }
    else {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      FUN_ram_0008631a(*(undefined4 *)(param_2 + 8));
    }
  }
  else if (uVar2 == 1) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if ((iVar3 == 0) && (param_2 != *(char **)(param_1 + 0xa00))) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      FUN_ram_00084aa4(*(undefined4 *)(param_2 + 0xc));
    }
  }
  else if (uVar2 < 3) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if (iVar3 == 0) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      FUN_ram_00084aa4(*(undefined4 *)(param_2 + 0xc));
    }
    else if (((*(char *)(*(int *)(param_2 + 8) + 0x10) != '\0') &&
             (" state 0x%x sent to FU 0x%x" < (char *)(uVar1 - *(int *)(param_2 + 0x14)))) &&
            (param_3 != '\0')) {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
    }
  }
  else if (uVar2 == 3) {
    if (*(int *)(*(int *)(param_2 + 0xc) + 4) == 1) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      FUN_ram_00084aa4(*(undefined4 *)(param_2 + 0xc));
      *param_2 = '\0';
    }
    else if (((*(char *)(*(int *)(param_2 + 8) + 0x10) != '\0') &&
             (" state 0x%x sent to FU 0x%x" < (char *)(DAT_ram_01044de0 - *(int *)(param_2 + 0x14)))
             ) && (param_3 != '\0')) {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      *param_2 = '\0';
    }
  }
  else {
    FUN_ram_0002ed1a(0x10,1);
    log_printf("Unknown message state!");
  }
  if (param_2 == (char *)0x0) {
    FUN_ram_0002ee84("assert failed line %d ",0x49c);
  }
  else if (*(int *)(param_2 + 4) == 1) {
    if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0xbe) {
      *(char *)(param_1 + 0x1070) = *(char *)(param_1 + 0x1070) + '\x01';
    }
    else if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0x46) {
      *(char *)(param_1 + 0x1071) = *(char *)(param_1 + 0x1071) + '\x01';
    }
  }
  else if (*(int *)(param_2 + 4) == 2) {
    if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0xbe) {
      *(char *)(param_1 + 0x1072) = *(char *)(param_1 + 0x1072) + '\x01';
    }
    else if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0x46) {
      *(char *)(param_1 + 0x1073) = *(char *)(param_1 + 0x1073) + '\x01';
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008aa16  addi -0x14,sp,sp
ram:0008aa1a  st.w lp,0x10[sp]
ram:0008aa1e  st.w r26,0xc[sp]
ram:0008aa22  st.w r27,0x8[sp]
ram:0008aa26  st.w r28,0x4[sp]
ram:0008aa2a  st.w r29,0x0[sp]
ram:0008aa2e  mov r6,r28
ram:0008aa30  mov r7,r29
ram:0008aa32  mov r8,r27
ram:0008aa34  zxb r27
ram:0008aa36  movhi 0x104,r0,r26
ram:0008aa3a  ld.w 0x4de0[r26],r26
ram:0008aa3e  ld.w 0x4[r29],r10
ram:0008aa42  cmp 0x1,r10
ram:0008aa44  bc 0x0008aa56
ram:0008aa46  be 0x0008aae8
ram:0008aa48  cmp 0x3,r10
ram:0008aa4a  bc 0x0008ab28
ram:0008aa4c  bne 0x0008aa52
ram:0008aa4e  jr 0x0008ab8c
ram:0008aa52  LAB_ram_0008aa52: jr 0x0008abda
ram:0008aa56  LAB_ram_0008aa56: ld.w 0xc[r29],r17
ram:0008aa5a  ld.w 0x1c[r17],r13
ram:0008aa5e  addi 0x20,r13,r13
ram:0008aa62  ld.h 0x0[r13],r15
ram:0008aa66  ld.w 0xc[r29],r14
ram:0008aa6a  mov r15,r16
ram:0008aa6c  add r14,r16
ram:0008aa6e  mov r16,r6
ram:0008aa70  ld.w 0x4[r13],r13
ram:0008aa74  mov 0x8aa7c,lp
ram:0008aa7a  jmp [r13]
ram:0008aa7c  cmp r0,r10
ram:0008aa7e  be 0x0008aa9a
ram:0008aa80  ld.bu 0x0[r29],r12
ram:0008aa84  cmp r0,r12
ram:0008aa86  bne 0x0008aa9a
ram:0008aa88  mov 0x1,r11
ram:0008aa8a  st.w r11,0x4[r29]
ram:0008aa8e  ld.w 0x8[r29],r6
ram:0008aa92  jarl 0x0008631a,lp
ram:0008aa96  jr 0x0008abee
ram:0008aa9a  LAB_ram_0008aa9a: ld.bu 0x0[r29],r10
ram:0008aa9e  cmp r0,r10
ram:0008aaa0  bne 0x0008aaa6
ram:0008aaa2  jr 0x0008abee
ram:0008aaa6  LAB_ram_0008aaa6: ld.w 0xa10[r28],r17
ram:0008aaaa  cmp r17,r26
ram:0008aaac  bnc 0x0008aab2
ram:0008aaae  jr 0x0008abee
ram:0008aab2  LAB_ram_0008aab2: ld.w 0xc[r29],r16
ram:0008aab6  ld.w 0x1c[r16],r10
ram:0008aaba  addi 0x20,r10,r10
ram:0008aabe  ld.h 0x0[r10],r14
ram:0008aac2  ld.w 0xc[r29],r13
ram:0008aac6  mov r14,r15
ram:0008aac8  add r13,r15
ram:0008aaca  mov r15,r6
ram:0008aacc  ld.w 0x4[r10],r12
ram:0008aad0  mov 0x8aad8,lp
ram:0008aad6  jmp [r12]
ram:0008aad8  cmp r0,r10
ram:0008aada  be 0x0008aae0
ram:0008aadc  jr 0x0008abee
ram:0008aae0  LAB_ram_0008aae0: st.b r0,0x0[r29]
ram:0008aae4  jr 0x0008abee
ram:0008aae8  LAB_ram_0008aae8: ld.w 0xc[r29],r11
ram:0008aaec  ld.w 0x1c[r11],r13
ram:0008aaf0  addi 0x20,r13,r13
ram:0008aaf4  ld.h 0x0[r13],r17
ram:0008aaf8  ld.w 0xc[r29],r16
ram:0008aafc  mov r17,r10
ram:0008aafe  add r16,r10
ram:0008ab00  mov r10,r6
ram:0008ab02  ld.w 0x4[r13],r15
ram:0008ab06  mov 0x8ab0e,lp
ram:0008ab0c  jmp [r15]
ram:0008ab0e  cmp r0,r10
ram:0008ab10  bne 0x0008abee
ram:0008ab12  ld.w 0xa00[r28],r14
ram:0008ab16  cmp r14,r29
ram:0008ab18  be 0x0008abee
ram:0008ab1a  st.w r0,0x4[r29]
ram:0008ab1e  ld.w 0xc[r29],r6
ram:0008ab22  jarl 0x00084aa4,lp
ram:0008ab26  br 0x0008abee
ram:0008ab28  LAB_ram_0008ab28: ld.w 0xc[r29],r13
ram:0008ab2c  ld.w 0x1c[r13],r13
ram:0008ab30  addi 0x20,r13,r13
ram:0008ab34  ld.h 0x0[r13],r11
ram:0008ab38  ld.w 0xc[r29],r10
ram:0008ab3c  mov r11,r12
ram:0008ab3e  add r10,r12
ram:0008ab40  mov r12,r6
ram:0008ab42  ld.w 0x4[r13],r17
ram:0008ab46  mov 0x8ab4e,lp
ram:0008ab4c  jmp [r17]
ram:0008ab4e  cmp r0,r10
ram:0008ab50  bne 0x0008ab60
ram:0008ab52  st.w r0,0x4[r29]
ram:0008ab56  ld.w 0xc[r29],r6
ram:0008ab5a  jarl 0x00084aa4,lp
ram:0008ab5e  br 0x0008abee
ram:0008ab60  LAB_ram_0008ab60: ld.w 0x8[r29],r10
ram:0008ab64  ld.bu 0x10[r10],r16
ram:0008ab68  cmp r0,r16
ram:0008ab6a  be 0x0008abee
ram:0008ab6c  ld.w 0x14[r29],r14
ram:0008ab70  mov r26,r15
ram:0008ab72  sub r14,r15
ram:0008ab74  mov 0xdbba0,r13
ram:0008ab7a  cmp r13,r15
ram:0008ab7c  bc 0x0008abee
ram:0008ab7e  mov r27,r12
ram:0008ab80  cmp r0,r12
ram:0008ab82  be 0x0008abee
ram:0008ab84  mov 0x1,r11
ram:0008ab86  st.w r11,0x4[r29]
ram:0008ab8a  br 0x0008abee
ram:0008ab8c  LAB_ram_0008ab8c: ld.w 0xc[r29],r10
ram:0008ab90  ld.w 0x4[r10],r10
ram:0008ab94  cmp 0x1,r10
ram:0008ab96  bne 0x0008abaa
ram:0008ab98  st.w r0,0x4[r29]
ram:0008ab9c  ld.w 0xc[r29],r6
ram:0008aba0  jarl 0x00084aa4,lp
ram:0008aba4  st.b r0,0x0[r29]
ram:0008aba8  br 0x0008abee
ram:0008abaa  LAB_ram_0008abaa: ld.w 0x8[r29],r10
ram:0008abae  ld.bu 0x10[r10],r17
ram:0008abb2  cmp r0,r17
ram:0008abb4  be 0x0008abee
ram:0008abb6  ld.w 0x14[r29],r15
ram:0008abba  mov r26,r16
ram:0008abbc  sub r15,r16
ram:0008abbe  mov 0xdbba0,r14
ram:0008abc4  cmp r14,r16
ram:0008abc6  bc 0x0008abee
ram:0008abc8  mov r27,r13
ram:0008abca  cmp r0,r13
ram:0008abcc  be 0x0008abee
ram:0008abce  mov 0x1,r12
ram:0008abd0  st.w r12,0x4[r29]
ram:0008abd4  st.b r0,0x0[r29]
ram:0008abd8  br 0x0008abee
ram:0008abda  LAB_ram_0008abda: movea 0x10,r0,r6
ram:0008abde  mov 0x1,r7
ram:0008abe0  jarl 0x0002ed1a,lp
ram:0008abe4  mov 0xd87ec,r6
ram:0008abea  jarl 0x0002ed62,lp
ram:0008abee  LAB_ram_0008abee: cmp r0,r29
ram:0008abf0  bne 0x0008ac02
ram:0008abf2  mov 0xd8804,r6
ram:0008abf8  movea 0x49c,r0,r7
ram:0008abfc  jarl 0x0002ee84,lp
ram:0008ac00  br 0x0008ac78
ram:0008ac02  LAB_ram_0008ac02: ld.w 0x4[r29],r11
ram:0008ac06  cmp 0x1,r11
ram:0008ac08  bne 0x0008ac3e
ram:0008ac0a  ld.w 0x8[r29],r10
ram:0008ac0e  ld.w 0xc[r10],r10
ram:0008ac12  addi -0xbe,r10,r0
ram:0008ac16  bne 0x0008ac24
ram:0008ac18  ld.bu 0x1070[r28],r17
ram:0008ac1c  add 0x1,r17
ram:0008ac1e  st.b r17,0x1070[r28]
ram:0008ac22  br 0x0008ac78
ram:0008ac24  LAB_ram_0008ac24: ld.w 0x8[r29],r10
ram:0008ac28  ld.w 0xc[r10],r16
ram:0008ac2c  addi -0x46,r16,r0
ram:0008ac30  bne 0x0008ac78
ram:0008ac32  ld.bu 0x1071[r28],r15
ram:0008ac36  add 0x1,r15
ram:0008ac38  st.b r15,0x1071[r28]
ram:0008ac3c  br 0x0008ac78
ram:0008ac3e  LAB_ram_0008ac3e: ld.w 0x4[r29],r14
ram:0008ac42  cmp 0x2,r14
ram:0008ac44  bne 0x0008ac78
ram:0008ac46  ld.w 0x8[r29],r10
ram:0008ac4a  ld.w 0xc[r10],r13
ram:0008ac4e  addi -0xbe,r13,r0
ram:0008ac52  bne 0x0008ac60
ram:0008ac54  ld.bu 0x1072[r28],r12
ram:0008ac58  add 0x1,r12
ram:0008ac5a  st.b r12,0x1072[r28]
ram:0008ac5e  br 0x0008ac78
ram:0008ac60  LAB_ram_0008ac60: ld.w 0x8[r29],r10
ram:0008ac64  ld.w 0xc[r10],r11
ram:0008ac68  addi -0x46,r11,r0
ram:0008ac6c  bne 0x0008ac78
ram:0008ac6e  ld.bu 0x1073[r28],r10
ram:0008ac72  add 0x1,r10
ram:0008ac74  st.b r10,0x1073[r28]
ram:0008ac78  LAB_ram_0008ac78: ld.w 0x10[sp],lp
ram:0008ac7c  ld.w 0x0[sp],r29
ram:0008ac80  ld.w 0x4[sp],r28
ram:0008ac84  ld.w 0x8[sp],r27
ram:0008ac88  ld.w 0xc[sp],r26
ram:0008ac8c  addi 0x14,sp,sp
ram:0008ac90  jmp [lp]
*/
