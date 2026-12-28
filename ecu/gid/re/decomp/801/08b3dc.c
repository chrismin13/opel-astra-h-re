// FUN_ram_0008b3dc @ ram:0008b3dc  (636 bytes)

void FUN_ram_0008b3dc(int param_1,char *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = DAT_ram_01045708;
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
      FUN_ram_00086ce0(*(undefined4 *)(param_2 + 8));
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
      FUN_ram_0008546a(*(undefined4 *)(param_2 + 0xc));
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
      FUN_ram_0008546a(*(undefined4 *)(param_2 + 0xc));
    }
    else if (((*(char *)(*(int *)(param_2 + 8) + 0x10) != '\0') &&
             (&UNK_ram_000dbb9f < (undefined *)(uVar1 - *(int *)(param_2 + 0x14)))) &&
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
      FUN_ram_0008546a(*(undefined4 *)(param_2 + 0xc));
      *param_2 = '\0';
    }
    else if (((*(char *)(*(int *)(param_2 + 8) + 0x10) != '\0') &&
             (&UNK_ram_000dbb9f < (undefined *)(DAT_ram_01045708 - *(int *)(param_2 + 0x14)))) &&
            (param_3 != '\0')) {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      *param_2 = '\0';
    }
  }
  else {
    FUN_ram_0002ea78(0x10,1);
    log_printf("Unknown message state!");
  }
  if (param_2 == (char *)0x0) {
    FUN_ram_0002ebe2("assert failed line %d ",0x49c);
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
ram:0008b3dc  addi -0x14,sp,sp
ram:0008b3e0  st.w lp,0x10[sp]
ram:0008b3e4  st.w r26,0xc[sp]
ram:0008b3e8  st.w r27,0x8[sp]
ram:0008b3ec  st.w r28,0x4[sp]
ram:0008b3f0  st.w r29,0x0[sp]
ram:0008b3f4  mov r6,r28
ram:0008b3f6  mov r7,r29
ram:0008b3f8  mov r8,r27
ram:0008b3fa  zxb r27
ram:0008b3fc  movhi 0x104,r0,r26
ram:0008b400  ld.w 0x5708[r26],r26
ram:0008b404  ld.w 0x4[r29],r10
ram:0008b408  cmp 0x1,r10
ram:0008b40a  bc 0x0008b41c
ram:0008b40c  be 0x0008b4ae
ram:0008b40e  cmp 0x3,r10
ram:0008b410  bc 0x0008b4ee
ram:0008b412  bne 0x0008b418
ram:0008b414  jr 0x0008b552
ram:0008b418  LAB_ram_0008b418: jr 0x0008b5a0
ram:0008b41c  LAB_ram_0008b41c: ld.w 0xc[r29],r17
ram:0008b420  ld.w 0x1c[r17],r13
ram:0008b424  addi 0x20,r13,r13
ram:0008b428  ld.h 0x0[r13],r15
ram:0008b42c  ld.w 0xc[r29],r14
ram:0008b430  mov r15,r16
ram:0008b432  add r14,r16
ram:0008b434  mov r16,r6
ram:0008b436  ld.w 0x4[r13],r13
ram:0008b43a  mov 0x8b442,lp
ram:0008b440  jmp [r13]
ram:0008b442  cmp r0,r10
ram:0008b444  be 0x0008b460
ram:0008b446  ld.bu 0x0[r29],r12
ram:0008b44a  cmp r0,r12
ram:0008b44c  bne 0x0008b460
ram:0008b44e  mov 0x1,r11
ram:0008b450  st.w r11,0x4[r29]
ram:0008b454  ld.w 0x8[r29],r6
ram:0008b458  jarl 0x00086ce0,lp
ram:0008b45c  jr 0x0008b5b4
ram:0008b460  LAB_ram_0008b460: ld.bu 0x0[r29],r10
ram:0008b464  cmp r0,r10
ram:0008b466  bne 0x0008b46c
ram:0008b468  jr 0x0008b5b4
ram:0008b46c  LAB_ram_0008b46c: ld.w 0xa10[r28],r17
ram:0008b470  cmp r17,r26
ram:0008b472  bnc 0x0008b478
ram:0008b474  jr 0x0008b5b4
ram:0008b478  LAB_ram_0008b478: ld.w 0xc[r29],r16
ram:0008b47c  ld.w 0x1c[r16],r10
ram:0008b480  addi 0x20,r10,r10
ram:0008b484  ld.h 0x0[r10],r14
ram:0008b488  ld.w 0xc[r29],r13
ram:0008b48c  mov r14,r15
ram:0008b48e  add r13,r15
ram:0008b490  mov r15,r6
ram:0008b492  ld.w 0x4[r10],r12
ram:0008b496  mov 0x8b49e,lp
ram:0008b49c  jmp [r12]
ram:0008b49e  cmp r0,r10
ram:0008b4a0  be 0x0008b4a6
ram:0008b4a2  jr 0x0008b5b4
ram:0008b4a6  LAB_ram_0008b4a6: st.b r0,0x0[r29]
ram:0008b4aa  jr 0x0008b5b4
ram:0008b4ae  LAB_ram_0008b4ae: ld.w 0xc[r29],r11
ram:0008b4b2  ld.w 0x1c[r11],r13
ram:0008b4b6  addi 0x20,r13,r13
ram:0008b4ba  ld.h 0x0[r13],r17
ram:0008b4be  ld.w 0xc[r29],r16
ram:0008b4c2  mov r17,r10
ram:0008b4c4  add r16,r10
ram:0008b4c6  mov r10,r6
ram:0008b4c8  ld.w 0x4[r13],r15
ram:0008b4cc  mov 0x8b4d4,lp
ram:0008b4d2  jmp [r15]
ram:0008b4d4  cmp r0,r10
ram:0008b4d6  bne 0x0008b5b4
ram:0008b4d8  ld.w 0xa00[r28],r14
ram:0008b4dc  cmp r14,r29
ram:0008b4de  be 0x0008b5b4
ram:0008b4e0  st.w r0,0x4[r29]
ram:0008b4e4  ld.w 0xc[r29],r6
ram:0008b4e8  jarl 0x0008546a,lp
ram:0008b4ec  br 0x0008b5b4
ram:0008b4ee  LAB_ram_0008b4ee: ld.w 0xc[r29],r13
ram:0008b4f2  ld.w 0x1c[r13],r13
ram:0008b4f6  addi 0x20,r13,r13
ram:0008b4fa  ld.h 0x0[r13],r11
ram:0008b4fe  ld.w 0xc[r29],r10
ram:0008b502  mov r11,r12
ram:0008b504  add r10,r12
ram:0008b506  mov r12,r6
ram:0008b508  ld.w 0x4[r13],r17
ram:0008b50c  mov 0x8b514,lp
ram:0008b512  jmp [r17]
ram:0008b514  cmp r0,r10
ram:0008b516  bne 0x0008b526
ram:0008b518  st.w r0,0x4[r29]
ram:0008b51c  ld.w 0xc[r29],r6
ram:0008b520  jarl 0x0008546a,lp
ram:0008b524  br 0x0008b5b4
ram:0008b526  LAB_ram_0008b526: ld.w 0x8[r29],r10
ram:0008b52a  ld.bu 0x10[r10],r16
ram:0008b52e  cmp r0,r16
ram:0008b530  be 0x0008b5b4
ram:0008b532  ld.w 0x14[r29],r14
ram:0008b536  mov r26,r15
ram:0008b538  sub r14,r15
ram:0008b53a  mov 0xdbba0,r13
ram:0008b540  cmp r13,r15
ram:0008b542  bc 0x0008b5b4
ram:0008b544  mov r27,r12
ram:0008b546  cmp r0,r12
ram:0008b548  be 0x0008b5b4
ram:0008b54a  mov 0x1,r11
ram:0008b54c  st.w r11,0x4[r29]
ram:0008b550  br 0x0008b5b4
ram:0008b552  LAB_ram_0008b552: ld.w 0xc[r29],r10
ram:0008b556  ld.w 0x4[r10],r10
ram:0008b55a  cmp 0x1,r10
ram:0008b55c  bne 0x0008b570
ram:0008b55e  st.w r0,0x4[r29]
ram:0008b562  ld.w 0xc[r29],r6
ram:0008b566  jarl 0x0008546a,lp
ram:0008b56a  st.b r0,0x0[r29]
ram:0008b56e  br 0x0008b5b4
ram:0008b570  LAB_ram_0008b570: ld.w 0x8[r29],r10
ram:0008b574  ld.bu 0x10[r10],r17
ram:0008b578  cmp r0,r17
ram:0008b57a  be 0x0008b5b4
ram:0008b57c  ld.w 0x14[r29],r15
ram:0008b580  mov r26,r16
ram:0008b582  sub r15,r16
ram:0008b584  mov 0xdbba0,r14
ram:0008b58a  cmp r14,r16
ram:0008b58c  bc 0x0008b5b4
ram:0008b58e  mov r27,r13
ram:0008b590  cmp r0,r13
ram:0008b592  be 0x0008b5b4
ram:0008b594  mov 0x1,r12
ram:0008b596  st.w r12,0x4[r29]
ram:0008b59a  st.b r0,0x0[r29]
ram:0008b59e  br 0x0008b5b4
ram:0008b5a0  LAB_ram_0008b5a0: movea 0x10,r0,r6
ram:0008b5a4  mov 0x1,r7
ram:0008b5a6  jarl 0x0002ea78,lp
ram:0008b5aa  mov 0xd9a64,r6
ram:0008b5b0  jarl 0x0002eac0,lp
ram:0008b5b4  LAB_ram_0008b5b4: cmp r0,r29
ram:0008b5b6  bne 0x0008b5c8
ram:0008b5b8  mov 0xd9a7c,r6
ram:0008b5be  movea 0x49c,r0,r7
ram:0008b5c2  jarl 0x0002ebe2,lp
ram:0008b5c6  br 0x0008b63e
ram:0008b5c8  LAB_ram_0008b5c8: ld.w 0x4[r29],r11
ram:0008b5cc  cmp 0x1,r11
ram:0008b5ce  bne 0x0008b604
ram:0008b5d0  ld.w 0x8[r29],r10
ram:0008b5d4  ld.w 0xc[r10],r10
ram:0008b5d8  addi -0xbe,r10,r0
ram:0008b5dc  bne 0x0008b5ea
ram:0008b5de  ld.bu 0x1070[r28],r17
ram:0008b5e2  add 0x1,r17
ram:0008b5e4  st.b r17,0x1070[r28]
ram:0008b5e8  br 0x0008b63e
ram:0008b5ea  LAB_ram_0008b5ea: ld.w 0x8[r29],r10
ram:0008b5ee  ld.w 0xc[r10],r16
ram:0008b5f2  addi -0x46,r16,r0
ram:0008b5f6  bne 0x0008b63e
ram:0008b5f8  ld.bu 0x1071[r28],r15
ram:0008b5fc  add 0x1,r15
ram:0008b5fe  st.b r15,0x1071[r28]
ram:0008b602  br 0x0008b63e
ram:0008b604  LAB_ram_0008b604: ld.w 0x4[r29],r14
ram:0008b608  cmp 0x2,r14
ram:0008b60a  bne 0x0008b63e
ram:0008b60c  ld.w 0x8[r29],r10
ram:0008b610  ld.w 0xc[r10],r13
ram:0008b614  addi -0xbe,r13,r0
ram:0008b618  bne 0x0008b626
ram:0008b61a  ld.bu 0x1072[r28],r12
ram:0008b61e  add 0x1,r12
ram:0008b620  st.b r12,0x1072[r28]
ram:0008b624  br 0x0008b63e
ram:0008b626  LAB_ram_0008b626: ld.w 0x8[r29],r10
ram:0008b62a  ld.w 0xc[r10],r11
ram:0008b62e  addi -0x46,r11,r0
ram:0008b632  bne 0x0008b63e
ram:0008b634  ld.bu 0x1073[r28],r10
ram:0008b638  add 0x1,r10
ram:0008b63a  st.b r10,0x1073[r28]
ram:0008b63e  LAB_ram_0008b63e: ld.w 0x10[sp],lp
ram:0008b642  ld.w 0x0[sp],r29
ram:0008b646  ld.w 0x4[sp],r28
ram:0008b64a  ld.w 0x8[sp],r27
ram:0008b64e  ld.w 0xc[sp],r26
ram:0008b652  addi 0x14,sp,sp
ram:0008b656  jmp [lp]
*/
