// FUN_ram_000bb6d4 @ ram:000bb6d4  (348 bytes)

undefined4
FUN_ram_000bb6d4(short *param_1,code *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == (short *)0x0) {
    iVar6 = 0;
    iVar1 = FUN_ram_000bbfe0();
    iVar2 = FUN_ram_000bbfda();
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    if (0 < *param_1) {
      iVar7 = (int)*param_1;
    }
    iVar6 = 0;
    if (0 < param_1[1]) {
      iVar6 = (int)param_1[1];
    }
    iVar1 = FUN_ram_000bbfe0();
    iVar1 = FUN_ram_000bb6c8((int)param_1[2],iVar1 + -1);
    iVar2 = FUN_ram_000bbfda();
    iVar2 = FUN_ram_000bb6c8((int)param_1[3],iVar2 + -1);
    iVar1 = (iVar1 - iVar7) + 1;
    iVar2 = (iVar2 - iVar6) + 1;
  }
  if (param_4 == 0) {
    param_4 = -iVar2;
  }
  if ((iVar1 < 1) || (iVar2 < 1)) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_ram_000bb4ca(iVar7,iVar6,iVar1,param_4,param_5);
    if (iVar1 == 0) {
      (*param_2)(param_3);
      uVar3 = 1;
    }
    else {
      iVar4 = FUN_ram_000bb874(iVar1);
      FUN_ram_000bb1e6(iVar1);
      for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + iVar4) {
        if (iVar2 - iVar5 < iVar4) {
          FUN_ram_000bb89e(iVar1);
        }
        if (iVar5 != 0) {
          FUN_ram_000bb8d8(iVar1,iVar7,iVar5 + iVar6);
          FUN_ram_000bb830(iVar1);
        }
        (*param_2)(param_3);
        FUN_ram_000bb332(iVar1);
      }
      FUN_ram_000bb594(iVar1);
      FUN_ram_000bb1e6(0);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000bb6d4  addi -0x2c,sp,sp
ram:000bb6d8  st.w lp,0x28[sp]
ram:000bb6dc  st.w r24,0x18[sp]
ram:000bb6e0  st.w r25,0x14[sp]
ram:000bb6e4  st.w r26,0x10[sp]
ram:000bb6e8  st.w r27,0xc[sp]
ram:000bb6ec  st.w r23,0x1c[sp]
ram:000bb6f0  mov r7,r23
ram:000bb6f2  st.w r22,0x20[sp]
ram:000bb6f6  mov r8,r22
ram:000bb6f8  st.w r28,0x8[sp]
ram:000bb6fc  mov r9,r28
ram:000bb6fe  st.w r21,0x24[sp]
ram:000bb702  ld.w 0x2c[sp],r21
ram:000bb706  st.w r29,0x4[sp]
ram:000bb70a  mov r6,r29
ram:000bb70c  cmp r0,r29
ram:000bb70e  be 0x000bb75c
ram:000bb710  ld.h 0x0[r29],r17
ram:000bb714  mov r0,r27
ram:000bb716  mov 0x0,r16
ram:000bb718  cmp r0,r17
ram:000bb71a  ble 0x000bb71e
ram:000bb71c  mov r17,r27
ram:000bb71e  LAB_ram_000bb71e: ld.h 0x2[r29],r15
ram:000bb722  mov r0,r26
ram:000bb724  mov 0x0,r14
ram:000bb726  cmp r0,r15
ram:000bb728  ble 0x000bb72c
ram:000bb72a  mov r15,r26
ram:000bb72c  LAB_ram_000bb72c: jarl 0x000bbfe0,lp
ram:000bb730  ld.h 0x4[r29],r6
ram:000bb734  addi -0x1,r10,r7
ram:000bb738  jarl 0x000bb6c8,lp
ram:000bb73c  mov r10,r25
ram:000bb73e  jarl 0x000bbfda,lp
ram:000bb742  ld.h 0x6[r29],r6
ram:000bb746  addi -0x1,r10,r7
ram:000bb74a  jarl 0x000bb6c8,lp
ram:000bb74e  sub r27,r25
ram:000bb750  addi 0x1,r25,r29
ram:000bb754  sub r26,r10
ram:000bb756  addi 0x1,r10,r24
ram:000bb75a  br 0x000bb76c
ram:000bb75c  LAB_ram_000bb75c: mov r29,r27
ram:000bb75e  mov 0x0,r26
ram:000bb760  jarl 0x000bbfe0,lp
ram:000bb764  mov r10,r29
ram:000bb766  jarl 0x000bbfda,lp
ram:000bb76a  mov r10,r24
ram:000bb76c  LAB_ram_000bb76c: cmp r0,r28
ram:000bb76e  bne 0x000bb774
ram:000bb770  mov r24,r28
ram:000bb772  subr r0,r28
ram:000bb774  LAB_ram_000bb774: cmp r0,r29
ram:000bb776  ble 0x000bb77c
ram:000bb778  cmp r0,r24
ram:000bb77a  bgt 0x000bb780
ram:000bb77c  LAB_ram_000bb77c: mov 0x0,r10
ram:000bb77e  br 0x000bb802
ram:000bb780  LAB_ram_000bb780: mov r27,r6
ram:000bb782  mov r26,r7
ram:000bb784  mov r29,r8
ram:000bb786  mov r28,r9
ram:000bb788  st.w r21,0x0[sp]
ram:000bb78c  jarl 0x000bb4ca,lp
ram:000bb790  mov r10,r29
ram:000bb792  cmp r0,r29
ram:000bb794  bne 0x000bb7a6
ram:000bb796  mov r22,r6
ram:000bb798  movhi 0xc,r0,lp
ram:000bb79c  movea -0x485e,lp,lp
ram:000bb7a0  jmp [r23]
ram:000bb7a2  mov 0x1,r10
ram:000bb7a4  br 0x000bb802
ram:000bb7a6  LAB_ram_000bb7a6: mov r29,r6
ram:000bb7a8  jarl 0x000bb874,lp
ram:000bb7ac  mov r10,r28
ram:000bb7ae  mov r29,r6
ram:000bb7b0  jarl 0x000bb1e6,lp
ram:000bb7b4  mov 0x0,r25
ram:000bb7b6  br 0x000bb7f0
ram:000bb7b8  LAB_ram_000bb7b8: mov r24,r7
ram:000bb7ba  sub r25,r7
ram:000bb7bc  cmp r28,r7
ram:000bb7be  bge 0x000bb7c6
ram:000bb7c0  mov r29,r6
ram:000bb7c2  jarl 0x000bb89e,lp
ram:000bb7c6  LAB_ram_000bb7c6: cmp r0,r25
ram:000bb7c8  be 0x000bb7dc
ram:000bb7ca  mov r29,r6
ram:000bb7cc  mov r27,r7
ram:000bb7ce  mov r25,r8
ram:000bb7d0  add r26,r8
ram:000bb7d2  jarl 0x000bb8d8,lp
ram:000bb7d6  mov r29,r6
ram:000bb7d8  jarl 0x000bb830,lp
ram:000bb7dc  LAB_ram_000bb7dc: mov r22,r6
ram:000bb7de  movhi 0xc,r0,lp
ram:000bb7e2  movea -0x4818,lp,lp
ram:000bb7e6  jmp [r23]
ram:000bb7e8  mov r29,r6
ram:000bb7ea  jarl 0x000bb332,lp
ram:000bb7ee  add r28,r25
ram:000bb7f0  LAB_ram_000bb7f0: cmp r24,r25
ram:000bb7f2  blt 0x000bb7b8
ram:000bb7f4  mov r29,r6
ram:000bb7f6  jarl 0x000bb594,lp
ram:000bb7fa  mov 0x0,r6
ram:000bb7fc  jarl 0x000bb1e6,lp
ram:000bb800  mov 0x0,r10
ram:000bb802  LAB_ram_000bb802: ld.w 0x24[sp],r21
ram:000bb806  ld.w 0x20[sp],r22
ram:000bb80a  ld.w 0x1c[sp],r23
ram:000bb80e  ld.w 0x18[sp],r24
ram:000bb812  ld.w 0x14[sp],r25
ram:000bb816  ld.w 0x10[sp],r26
ram:000bb81a  ld.w 0xc[sp],r27
ram:000bb81e  ld.w 0x8[sp],r28
ram:000bb822  ld.w 0x4[sp],r29
ram:000bb826  ld.w 0x28[sp],lp
ram:000bb82a  addi 0x2c,sp,sp
ram:000bb82e  jmp [lp]
*/
