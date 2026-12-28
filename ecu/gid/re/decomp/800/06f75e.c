// FUN_ram_0006f75e @ ram:0006f75e  (576 bytes)

bool FUN_ram_0006f75e(int *param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cStack_25;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  
  bVar2 = false;
  puVar5 = (undefined1 *)0x0;
  piStack_1c = (int *)0x0;
  piStack_18 = (int *)0x0;
  if (*param_1 == 0) {
    bVar2 = true;
  }
  else {
    uVar1 = *(undefined1 *)(*param_1 + 2);
    piVar3 = &iStack_20;
    piStack_14 = param_1;
    iVar4 = FUN_ram_0006e6aa(uVar1,&cStack_25);
    if (iVar4 == 0) {
      bVar2 = false;
    }
    else if (cStack_25 == '\0') {
      puVar6 = (undefined1 *)0x6f834;
      iVar4 = FUN_ram_0006e736(uVar1,&iStack_24);
      if (iVar4 == 0) {
        bVar2 = false;
      }
      else {
        if (iStack_24 == 1) {
          FUN_ram_0007010e(1,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_01002303;
          puVar6 = &DAT_ram_01002300;
          param_4 = &DAT_ram_01002308;
          piVar3 = (int *)&DAT_ram_01071430;
        }
        else if (iStack_24 == 7) {
          FUN_ram_0007010e(7,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_01002304;
          puVar6 = &DAT_ram_01002301;
          param_4 = &DAT_ram_01002318;
          piVar3 = (int *)&DAT_ram_0107146c;
        }
        else if (iStack_24 == 8) {
          FUN_ram_0007010e(8,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_01002305;
          puVar6 = &DAT_ram_01002302;
          param_4 = &DAT_ram_01002328;
          piVar3 = (int *)&DAT_ram_010714a8;
        }
        else {
          bVar2 = true;
        }
        if (!bVar2) {
          if (((piStack_18 == (int *)0x0) || (piStack_1c == (int *)0x0)) ||
             ((*piStack_1c != 0 && ((uint)(DAT_ram_01044de0 - *piStack_18) < 0x1389)))) {
            bVar2 = true;
          }
          else {
            *piStack_1c = (int)piStack_14;
            *piStack_18 = DAT_ram_01044de0;
            if (piVar3[2] == 0) {
              *puVar5 = *puVar6;
              *(undefined4 *)(param_4 + 2) = *(undefined4 *)*piStack_1c;
              param_4[4] = *(undefined2 *)(*piStack_1c + 4);
              *param_4 = *(undefined2 *)(*piStack_1c + 4);
              FUN_ram_00022a5e(piVar3,param_4);
            }
          }
        }
      }
    }
    else {
      if (iStack_20 == 5) {
        FUN_ram_0003a638(0x6d,&piStack_14,4);
      }
      else if (iStack_20 == 0xf) {
        FUN_ram_0003a638(100,&piStack_14,4);
      }
      else if (iStack_20 == 6) {
        FUN_ram_0003a638(0x65,&piStack_14,4);
      }
      bVar2 = false;
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0006f75e  addi -0x28,sp,sp
ram:0006f762  st.w lp,0x24[sp]
ram:0006f766  st.w r27,0x20[sp]
ram:0006f76a  st.w r28,0x1c[sp]
ram:0006f76e  st.w r29,0x18[sp]
ram:0006f772  st.w r6,0x14[sp]
ram:0006f776  mov 0x0,r29
ram:0006f778  mov 0x0,r28
ram:0006f77a  st.w r0,0xc[sp]
ram:0006f77e  st.w r0,0x10[sp]
ram:0006f782  ld.w 0x14[sp],r17
ram:0006f786  ld.w 0x0[r17],r16
ram:0006f78a  cmp r0,r16
ram:0006f78c  bne 0x0006f792
ram:0006f78e  jr 0x0006f97e
ram:0006f792  LAB_ram_0006f792: ld.w 0x14[sp],r14
ram:0006f796  ld.w 0x0[r14],r15
ram:0006f79a  add 0x2,r15
ram:0006f79c  ld.bu 0x0[r15],r27
ram:0006f7a0  mov r27,r13
ram:0006f7a2  zxb r13
ram:0006f7a4  mov r13,r12
ram:0006f7a6  mov r12,r6
ram:0006f7a8  movea 0x3,sp,r7
ram:0006f7ac  movea 0x8,sp,r8
ram:0006f7b0  jarl 0x0006e6aa,lp
ram:0006f7b4  mov r10,r11
ram:0006f7b6  cmp r0,r11
ram:0006f7b8  bne 0x0006f7be
ram:0006f7ba  jr 0x0006f97a
ram:0006f7be  LAB_ram_0006f7be: ld.bu 0x3[sp],r11
ram:0006f7c2  cmp r0,r11
ram:0006f7c4  be 0x0006f82a
ram:0006f7c6  ld.w 0x8[sp],r10
ram:0006f7ca  cmp 0x5,r10
ram:0006f7cc  bne 0x0006f7e2
ram:0006f7ce  movea 0x14,sp,r7
ram:0006f7d2  movea 0x6d,r0,r6
ram:0006f7d6  mov 0x4,r8
ram:0006f7d8  jarl 0x0003a638,lp
ram:0006f7dc  mov r10,r11
ram:0006f7de  mov r11,r28
ram:0006f7e0  br 0x0006f818
ram:0006f7e2  LAB_ram_0006f7e2: ld.w 0x8[sp],r17
ram:0006f7e6  cmp 0xf,r17
ram:0006f7e8  bne 0x0006f7fe
ram:0006f7ea  movea 0x14,sp,r7
ram:0006f7ee  movea 0x64,r0,r6
ram:0006f7f2  mov 0x4,r8
ram:0006f7f4  jarl 0x0003a638,lp
ram:0006f7f8  mov r10,r11
ram:0006f7fa  mov r11,r28
ram:0006f7fc  br 0x0006f818
ram:0006f7fe  LAB_ram_0006f7fe: ld.w 0x8[sp],r16
ram:0006f802  cmp 0x6,r16
ram:0006f804  bne 0x0006f818
ram:0006f806  movea 0x14,sp,r7
ram:0006f80a  movea 0x65,r0,r6
ram:0006f80e  mov 0x4,r8
ram:0006f810  jarl 0x0003a638,lp
ram:0006f814  mov r10,r11
ram:0006f816  mov r11,r28
ram:0006f818  LAB_ram_0006f818: mov r28,r15
ram:0006f81a  cmp r0,r15
ram:0006f81c  be 0x0006f822
ram:0006f81e  mov 0x0,r11
ram:0006f820  br 0x0006f824
ram:0006f822  LAB_ram_0006f822: mov 0x2,r11
ram:0006f824  LAB_ram_0006f824: mov r11,r29
ram:0006f826  jr 0x0006f980
ram:0006f82a  LAB_ram_0006f82a: mov r27,r6
ram:0006f82c  movea 0x4,sp,r7
ram:0006f830  jarl 0x0006e736,lp
ram:0006f834  LAB_ram_0006f834: mov r10,r11
ram:0006f836  cmp r0,r11
ram:0006f838  bne 0x0006f83e
ram:0006f83a  jr 0x0006f976
ram:0006f83e  LAB_ram_0006f83e: ld.w 0x4[sp],r11
ram:0006f842  cmp 0x1,r11
ram:0006f844  be 0x0006f850
ram:0006f846  cmp 0x7,r11
ram:0006f848  be 0x0006f87a
ram:0006f84a  cmp 0x8,r11
ram:0006f84c  be 0x0006f8a4
ram:0006f84e  br 0x0006f8ce
ram:0006f850  LAB_ram_0006f850: ld.w 0x4[sp],r6
ram:0006f854  movea 0xc,sp,r7
ram:0006f858  movea 0x10,sp,r8
ram:0006f85c  jarl 0x0007010e,lp
ram:0006f860  mov 0x1002303,r28
ram:0006f866  mov 0x1002300,lp
ram:0006f86c  mov 0x1002308,r9
ram:0006f872  mov 0x1071430,r8
ram:0006f878  br 0x0006f8d0
ram:0006f87a  LAB_ram_0006f87a: ld.w 0x4[sp],r6
ram:0006f87e  movea 0xc,sp,r7
ram:0006f882  movea 0x10,sp,r8
ram:0006f886  jarl 0x0007010e,lp
ram:0006f88a  mov 0x1002304,r28
ram:0006f890  mov 0x1002301,lp
ram:0006f896  mov 0x1002318,r9
ram:0006f89c  mov 0x107146c,r8
ram:0006f8a2  br 0x0006f8d0
ram:0006f8a4  LAB_ram_0006f8a4: ld.w 0x4[sp],r6
ram:0006f8a8  movea 0xc,sp,r7
ram:0006f8ac  movea 0x10,sp,r8
ram:0006f8b0  jarl 0x0007010e,lp
ram:0006f8b4  mov 0x1002305,r28
ram:0006f8ba  mov 0x1002302,lp
ram:0006f8c0  mov 0x1002328,r9
ram:0006f8c6  mov 0x10714a8,r8
ram:0006f8cc  br 0x0006f8d0
ram:0006f8ce  LAB_ram_0006f8ce: mov 0x1,r29
ram:0006f8d0  LAB_ram_0006f8d0: mov r29,r14
ram:0006f8d2  cmp r0,r14
ram:0006f8d4  bne 0x0006f980
ram:0006f8d6  ld.w 0x10[sp],r13
ram:0006f8da  cmp r0,r13
ram:0006f8dc  be 0x0006f972
ram:0006f8de  ld.w 0xc[sp],r12
ram:0006f8e2  cmp r0,r12
ram:0006f8e4  be 0x0006f972
ram:0006f8e6  ld.w 0xc[sp],r11
ram:0006f8ea  ld.w 0x0[r11],r10
ram:0006f8ee  cmp r0,r10
ram:0006f8f0  be 0x0006f90c
ram:0006f8f2  ld.w 0x10[sp],r17
ram:0006f8f6  movhi 0x104,r0,r15
ram:0006f8fa  ld.w 0x4de0[r15],r15
ram:0006f8fe  ld.w 0x0[r17],r14
ram:0006f902  mov r15,r16
ram:0006f904  sub r14,r16
ram:0006f906  addi -0x1389,r16,r0
ram:0006f90a  bnc 0x0006f972
ram:0006f90c  LAB_ram_0006f90c: ld.w 0xc[sp],r13
ram:0006f910  ld.w 0x14[sp],r12
ram:0006f914  st.w r12,0x0[r13]
ram:0006f918  ld.w 0x10[sp],r11
ram:0006f91c  movhi 0x104,r0,r10
ram:0006f920  ld.w 0x4de0[r10],r10
ram:0006f924  st.w r10,0x0[r11]
ram:0006f928  ld.w 0x8[r8],r17
ram:0006f92c  cmp r0,r17
ram:0006f92e  bne 0x0006f980
ram:0006f930  ld.bu 0x0[lp],r16
ram:0006f934  st.b r16,0x0[r28]
ram:0006f938  ld.w 0xc[sp],r15
ram:0006f93c  ld.w 0x0[r15],r14
ram:0006f940  ld.w 0x0[r14],r13
ram:0006f944  st.w r13,0x4[r9]
ram:0006f948  ld.w 0xc[sp],r12
ram:0006f94c  ld.w 0x0[r12],r11
ram:0006f950  ld.hu 0x4[r11],r10
ram:0006f954  st.h r10,0x8[r9]
ram:0006f958  ld.w 0xc[sp],r17
ram:0006f95c  ld.w 0x0[r17],r16
ram:0006f960  ld.hu 0x4[r16],r15
ram:0006f964  st.h r15,0x0[r9]
ram:0006f968  mov r8,r6
ram:0006f96a  mov r9,r7
ram:0006f96c  jarl 0x00022a5e,lp
ram:0006f970  br 0x0006f980
ram:0006f972  LAB_ram_0006f972: mov 0x3,r29
ram:0006f974  br 0x0006f980
ram:0006f976  LAB_ram_0006f976: mov 0x2,r29
ram:0006f978  br 0x0006f980
ram:0006f97a  LAB_ram_0006f97a: mov 0x2,r29
ram:0006f97c  br 0x0006f980
ram:0006f97e  LAB_ram_0006f97e: mov 0x1,r29
ram:0006f980  LAB_ram_0006f980: mov r29,r14
ram:0006f982  mov r14,r11
ram:0006f984  zxb r11
ram:0006f986  mov r11,r10
ram:0006f988  ld.w 0x24[sp],lp
ram:0006f98c  ld.w 0x18[sp],r29
ram:0006f990  ld.w 0x1c[sp],r28
ram:0006f994  ld.w 0x20[sp],r27
ram:0006f998  addi 0x28,sp,sp
ram:0006f99c  jmp [lp]
*/
