// FUN_ram_0006f81a @ ram:0006f81a  (576 bytes)

bool FUN_ram_0006f81a(int *param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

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
    iVar4 = FUN_ram_0006e766(uVar1,&cStack_25);
    if (iVar4 == 0) {
      bVar2 = false;
    }
    else if (cStack_25 == '\0') {
      puVar6 = (undefined1 *)0x6f8f0;
      iVar4 = FUN_ram_0006e7f2(uVar1,&iStack_24);
      if (iVar4 == 0) {
        bVar2 = false;
      }
      else {
        if (iStack_24 == 1) {
          FUN_ram_000701ca(1,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_01002307;
          puVar6 = &DAT_ram_01002304;
          param_4 = &DAT_ram_0100230c;
          piVar3 = (int *)&DAT_ram_01071d58;
        }
        else if (iStack_24 == 7) {
          FUN_ram_000701ca(7,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_01002308;
          puVar6 = &DAT_ram_01002305;
          param_4 = &DAT_ram_0100231c;
          piVar3 = (int *)&DAT_ram_01071d94;
        }
        else if (iStack_24 == 8) {
          FUN_ram_000701ca(8,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_01002309;
          puVar6 = &DAT_ram_01002306;
          param_4 = &DAT_ram_0100232c;
          piVar3 = (int *)&DAT_ram_01071dd0;
        }
        else {
          bVar2 = true;
        }
        if (!bVar2) {
          if (((piStack_18 == (int *)0x0) || (piStack_1c == (int *)0x0)) ||
             ((*piStack_1c != 0 && ((uint)(DAT_ram_01045708 - *piStack_18) < 0x1389)))) {
            bVar2 = true;
          }
          else {
            *piStack_1c = (int)piStack_14;
            *piStack_18 = DAT_ram_01045708;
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
        FUN_ram_0003a3a2(0x6d,&piStack_14,4);
      }
      else if (iStack_20 == 0xf) {
        FUN_ram_0003a3a2(100,&piStack_14,4);
      }
      else if (iStack_20 == 6) {
        FUN_ram_0003a3a2(0x65,&piStack_14,4);
      }
      bVar2 = false;
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0006f81a  addi -0x28,sp,sp
ram:0006f81e  st.w lp,0x24[sp]
ram:0006f822  st.w r27,0x20[sp]
ram:0006f826  st.w r28,0x1c[sp]
ram:0006f82a  st.w r29,0x18[sp]
ram:0006f82e  st.w r6,0x14[sp]
ram:0006f832  mov 0x0,r29
ram:0006f834  mov 0x0,r28
ram:0006f836  st.w r0,0xc[sp]
ram:0006f83a  st.w r0,0x10[sp]
ram:0006f83e  ld.w 0x14[sp],r17
ram:0006f842  ld.w 0x0[r17],r16
ram:0006f846  cmp r0,r16
ram:0006f848  bne 0x0006f84e
ram:0006f84a  jr 0x0006fa3a
ram:0006f84e  LAB_ram_0006f84e: ld.w 0x14[sp],r14
ram:0006f852  ld.w 0x0[r14],r15
ram:0006f856  add 0x2,r15
ram:0006f858  ld.bu 0x0[r15],r27
ram:0006f85c  mov r27,r13
ram:0006f85e  zxb r13
ram:0006f860  mov r13,r12
ram:0006f862  mov r12,r6
ram:0006f864  movea 0x3,sp,r7
ram:0006f868  movea 0x8,sp,r8
ram:0006f86c  jarl 0x0006e766,lp
ram:0006f870  mov r10,r11
ram:0006f872  cmp r0,r11
ram:0006f874  bne 0x0006f87a
ram:0006f876  jr 0x0006fa36
ram:0006f87a  LAB_ram_0006f87a: ld.bu 0x3[sp],r11
ram:0006f87e  cmp r0,r11
ram:0006f880  be 0x0006f8e6
ram:0006f882  ld.w 0x8[sp],r10
ram:0006f886  cmp 0x5,r10
ram:0006f888  bne 0x0006f89e
ram:0006f88a  movea 0x14,sp,r7
ram:0006f88e  movea 0x6d,r0,r6
ram:0006f892  mov 0x4,r8
ram:0006f894  jarl 0x0003a3a2,lp
ram:0006f898  mov r10,r11
ram:0006f89a  mov r11,r28
ram:0006f89c  br 0x0006f8d4
ram:0006f89e  LAB_ram_0006f89e: ld.w 0x8[sp],r17
ram:0006f8a2  cmp 0xf,r17
ram:0006f8a4  bne 0x0006f8ba
ram:0006f8a6  movea 0x14,sp,r7
ram:0006f8aa  movea 0x64,r0,r6
ram:0006f8ae  mov 0x4,r8
ram:0006f8b0  jarl 0x0003a3a2,lp
ram:0006f8b4  mov r10,r11
ram:0006f8b6  mov r11,r28
ram:0006f8b8  br 0x0006f8d4
ram:0006f8ba  LAB_ram_0006f8ba: ld.w 0x8[sp],r16
ram:0006f8be  cmp 0x6,r16
ram:0006f8c0  bne 0x0006f8d4
ram:0006f8c2  movea 0x14,sp,r7
ram:0006f8c6  movea 0x65,r0,r6
ram:0006f8ca  mov 0x4,r8
ram:0006f8cc  jarl 0x0003a3a2,lp
ram:0006f8d0  mov r10,r11
ram:0006f8d2  mov r11,r28
ram:0006f8d4  LAB_ram_0006f8d4: mov r28,r15
ram:0006f8d6  cmp r0,r15
ram:0006f8d8  be 0x0006f8de
ram:0006f8da  mov 0x0,r11
ram:0006f8dc  br 0x0006f8e0
ram:0006f8de  LAB_ram_0006f8de: mov 0x2,r11
ram:0006f8e0  LAB_ram_0006f8e0: mov r11,r29
ram:0006f8e2  jr 0x0006fa3c
ram:0006f8e6  LAB_ram_0006f8e6: mov r27,r6
ram:0006f8e8  movea 0x4,sp,r7
ram:0006f8ec  jarl 0x0006e7f2,lp
ram:0006f8f0  LAB_ram_0006f8f0: mov r10,r11
ram:0006f8f2  cmp r0,r11
ram:0006f8f4  bne 0x0006f8fa
ram:0006f8f6  jr 0x0006fa32
ram:0006f8fa  LAB_ram_0006f8fa: ld.w 0x4[sp],r11
ram:0006f8fe  cmp 0x1,r11
ram:0006f900  be 0x0006f90c
ram:0006f902  cmp 0x7,r11
ram:0006f904  be 0x0006f936
ram:0006f906  cmp 0x8,r11
ram:0006f908  be 0x0006f960
ram:0006f90a  br 0x0006f98a
ram:0006f90c  LAB_ram_0006f90c: ld.w 0x4[sp],r6
ram:0006f910  movea 0xc,sp,r7
ram:0006f914  movea 0x10,sp,r8
ram:0006f918  jarl 0x000701ca,lp
ram:0006f91c  mov 0x1002307,r28
ram:0006f922  mov 0x1002304,lp
ram:0006f928  mov 0x100230c,r9
ram:0006f92e  mov 0x1071d58,r8
ram:0006f934  br 0x0006f98c
ram:0006f936  LAB_ram_0006f936: ld.w 0x4[sp],r6
ram:0006f93a  movea 0xc,sp,r7
ram:0006f93e  movea 0x10,sp,r8
ram:0006f942  jarl 0x000701ca,lp
ram:0006f946  mov 0x1002308,r28
ram:0006f94c  mov 0x1002305,lp
ram:0006f952  mov 0x100231c,r9
ram:0006f958  mov 0x1071d94,r8
ram:0006f95e  br 0x0006f98c
ram:0006f960  LAB_ram_0006f960: ld.w 0x4[sp],r6
ram:0006f964  movea 0xc,sp,r7
ram:0006f968  movea 0x10,sp,r8
ram:0006f96c  jarl 0x000701ca,lp
ram:0006f970  mov 0x1002309,r28
ram:0006f976  mov 0x1002306,lp
ram:0006f97c  mov 0x100232c,r9
ram:0006f982  mov 0x1071dd0,r8
ram:0006f988  br 0x0006f98c
ram:0006f98a  LAB_ram_0006f98a: mov 0x1,r29
ram:0006f98c  LAB_ram_0006f98c: mov r29,r14
ram:0006f98e  cmp r0,r14
ram:0006f990  bne 0x0006fa3c
ram:0006f992  ld.w 0x10[sp],r13
ram:0006f996  cmp r0,r13
ram:0006f998  be 0x0006fa2e
ram:0006f99a  ld.w 0xc[sp],r12
ram:0006f99e  cmp r0,r12
ram:0006f9a0  be 0x0006fa2e
ram:0006f9a2  ld.w 0xc[sp],r11
ram:0006f9a6  ld.w 0x0[r11],r10
ram:0006f9aa  cmp r0,r10
ram:0006f9ac  be 0x0006f9c8
ram:0006f9ae  ld.w 0x10[sp],r17
ram:0006f9b2  movhi 0x104,r0,r15
ram:0006f9b6  ld.w 0x5708[r15],r15
ram:0006f9ba  ld.w 0x0[r17],r14
ram:0006f9be  mov r15,r16
ram:0006f9c0  sub r14,r16
ram:0006f9c2  addi -0x1389,r16,r0
ram:0006f9c6  bnc 0x0006fa2e
ram:0006f9c8  LAB_ram_0006f9c8: ld.w 0xc[sp],r13
ram:0006f9cc  ld.w 0x14[sp],r12
ram:0006f9d0  st.w r12,0x0[r13]
ram:0006f9d4  ld.w 0x10[sp],r11
ram:0006f9d8  movhi 0x104,r0,r10
ram:0006f9dc  ld.w 0x5708[r10],r10
ram:0006f9e0  st.w r10,0x0[r11]
ram:0006f9e4  ld.w 0x8[r8],r17
ram:0006f9e8  cmp r0,r17
ram:0006f9ea  bne 0x0006fa3c
ram:0006f9ec  ld.bu 0x0[lp],r16
ram:0006f9f0  st.b r16,0x0[r28]
ram:0006f9f4  ld.w 0xc[sp],r15
ram:0006f9f8  ld.w 0x0[r15],r14
ram:0006f9fc  ld.w 0x0[r14],r13
ram:0006fa00  st.w r13,0x4[r9]
ram:0006fa04  ld.w 0xc[sp],r12
ram:0006fa08  ld.w 0x0[r12],r11
ram:0006fa0c  ld.hu 0x4[r11],r10
ram:0006fa10  st.h r10,0x8[r9]
ram:0006fa14  ld.w 0xc[sp],r17
ram:0006fa18  ld.w 0x0[r17],r16
ram:0006fa1c  ld.hu 0x4[r16],r15
ram:0006fa20  st.h r15,0x0[r9]
ram:0006fa24  mov r8,r6
ram:0006fa26  mov r9,r7
ram:0006fa28  jarl 0x00022a5e,lp
ram:0006fa2c  br 0x0006fa3c
ram:0006fa2e  LAB_ram_0006fa2e: mov 0x3,r29
ram:0006fa30  br 0x0006fa3c
ram:0006fa32  LAB_ram_0006fa32: mov 0x2,r29
ram:0006fa34  br 0x0006fa3c
ram:0006fa36  LAB_ram_0006fa36: mov 0x2,r29
ram:0006fa38  br 0x0006fa3c
ram:0006fa3a  LAB_ram_0006fa3a: mov 0x1,r29
ram:0006fa3c  LAB_ram_0006fa3c: mov r29,r14
ram:0006fa3e  mov r14,r11
ram:0006fa40  zxb r11
ram:0006fa42  mov r11,r10
ram:0006fa44  ld.w 0x24[sp],lp
ram:0006fa48  ld.w 0x18[sp],r29
ram:0006fa4c  ld.w 0x1c[sp],r28
ram:0006fa50  ld.w 0x20[sp],r27
ram:0006fa54  addi 0x28,sp,sp
ram:0006fa58  jmp [lp]
*/
