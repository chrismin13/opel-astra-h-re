// FUN_ram_000bc594 @ ram:000bc594  (348 bytes)

undefined4
FUN_ram_000bc594(short *param_1,code *param_2,undefined4 param_3,int param_4,undefined4 param_5)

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
    iVar1 = FUN_ram_000bcea0();
    iVar2 = FUN_ram_000bce9a();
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
    iVar1 = FUN_ram_000bcea0();
    iVar1 = FUN_ram_000bc588((int)param_1[2],iVar1 + -1);
    iVar2 = FUN_ram_000bce9a();
    iVar2 = FUN_ram_000bc588((int)param_1[3],iVar2 + -1);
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
    iVar1 = FUN_ram_000bc38a(iVar7,iVar6,iVar1,param_4,param_5);
    if (iVar1 == 0) {
      (*param_2)(param_3);
      uVar3 = 1;
    }
    else {
      iVar4 = FUN_ram_000bc734(iVar1);
      FUN_ram_000bc0a6(iVar1);
      for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + iVar4) {
        if (iVar2 - iVar5 < iVar4) {
          FUN_ram_000bc75e(iVar1);
        }
        if (iVar5 != 0) {
          FUN_ram_000bc798(iVar1,iVar7,iVar5 + iVar6);
          FUN_ram_000bc6f0(iVar1);
        }
        (*param_2)(param_3);
        FUN_ram_000bc1f2(iVar1);
      }
      FUN_ram_000bc454(iVar1);
      FUN_ram_000bc0a6(0);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000bc594  addi -0x2c,sp,sp
ram:000bc598  st.w lp,0x28[sp]
ram:000bc59c  st.w r24,0x18[sp]
ram:000bc5a0  st.w r25,0x14[sp]
ram:000bc5a4  st.w r26,0x10[sp]
ram:000bc5a8  st.w r27,0xc[sp]
ram:000bc5ac  st.w r23,0x1c[sp]
ram:000bc5b0  mov r7,r23
ram:000bc5b2  st.w r22,0x20[sp]
ram:000bc5b6  mov r8,r22
ram:000bc5b8  st.w r28,0x8[sp]
ram:000bc5bc  mov r9,r28
ram:000bc5be  st.w r21,0x24[sp]
ram:000bc5c2  ld.w 0x2c[sp],r21
ram:000bc5c6  st.w r29,0x4[sp]
ram:000bc5ca  mov r6,r29
ram:000bc5cc  cmp r0,r29
ram:000bc5ce  be 0x000bc61c
ram:000bc5d0  ld.h 0x0[r29],r17
ram:000bc5d4  mov r0,r27
ram:000bc5d6  mov 0x0,r16
ram:000bc5d8  cmp r0,r17
ram:000bc5da  ble 0x000bc5de
ram:000bc5dc  mov r17,r27
ram:000bc5de  LAB_ram_000bc5de: ld.h 0x2[r29],r15
ram:000bc5e2  mov r0,r26
ram:000bc5e4  mov 0x0,r14
ram:000bc5e6  cmp r0,r15
ram:000bc5e8  ble 0x000bc5ec
ram:000bc5ea  mov r15,r26
ram:000bc5ec  LAB_ram_000bc5ec: jarl 0x000bcea0,lp
ram:000bc5f0  ld.h 0x4[r29],r6
ram:000bc5f4  addi -0x1,r10,r7
ram:000bc5f8  jarl 0x000bc588,lp
ram:000bc5fc  mov r10,r25
ram:000bc5fe  jarl 0x000bce9a,lp
ram:000bc602  ld.h 0x6[r29],r6
ram:000bc606  addi -0x1,r10,r7
ram:000bc60a  jarl 0x000bc588,lp
ram:000bc60e  sub r27,r25
ram:000bc610  addi 0x1,r25,r29
ram:000bc614  sub r26,r10
ram:000bc616  addi 0x1,r10,r24
ram:000bc61a  br 0x000bc62c
ram:000bc61c  LAB_ram_000bc61c: mov r29,r27
ram:000bc61e  mov 0x0,r26
ram:000bc620  jarl 0x000bcea0,lp
ram:000bc624  mov r10,r29
ram:000bc626  jarl 0x000bce9a,lp
ram:000bc62a  mov r10,r24
ram:000bc62c  LAB_ram_000bc62c: cmp r0,r28
ram:000bc62e  bne 0x000bc634
ram:000bc630  mov r24,r28
ram:000bc632  subr r0,r28
ram:000bc634  LAB_ram_000bc634: cmp r0,r29
ram:000bc636  ble 0x000bc63c
ram:000bc638  cmp r0,r24
ram:000bc63a  bgt 0x000bc640
ram:000bc63c  LAB_ram_000bc63c: mov 0x0,r10
ram:000bc63e  br 0x000bc6c2
ram:000bc640  LAB_ram_000bc640: mov r27,r6
ram:000bc642  mov r26,r7
ram:000bc644  mov r29,r8
ram:000bc646  mov r28,r9
ram:000bc648  st.w r21,0x0[sp]
ram:000bc64c  jarl 0x000bc38a,lp
ram:000bc650  mov r10,r29
ram:000bc652  cmp r0,r29
ram:000bc654  bne 0x000bc666
ram:000bc656  mov r22,r6
ram:000bc658  movhi 0xc,r0,lp
ram:000bc65c  movea -0x399e,lp,lp
ram:000bc660  jmp [r23]
ram:000bc662  mov 0x1,r10
ram:000bc664  br 0x000bc6c2
ram:000bc666  LAB_ram_000bc666: mov r29,r6
ram:000bc668  jarl 0x000bc734,lp
ram:000bc66c  mov r10,r28
ram:000bc66e  mov r29,r6
ram:000bc670  jarl 0x000bc0a6,lp
ram:000bc674  mov 0x0,r25
ram:000bc676  br 0x000bc6b0
ram:000bc678  LAB_ram_000bc678: mov r24,r7
ram:000bc67a  sub r25,r7
ram:000bc67c  cmp r28,r7
ram:000bc67e  bge 0x000bc686
ram:000bc680  mov r29,r6
ram:000bc682  jarl 0x000bc75e,lp
ram:000bc686  LAB_ram_000bc686: cmp r0,r25
ram:000bc688  be 0x000bc69c
ram:000bc68a  mov r29,r6
ram:000bc68c  mov r27,r7
ram:000bc68e  mov r25,r8
ram:000bc690  add r26,r8
ram:000bc692  jarl 0x000bc798,lp
ram:000bc696  mov r29,r6
ram:000bc698  jarl 0x000bc6f0,lp
ram:000bc69c  LAB_ram_000bc69c: mov r22,r6
ram:000bc69e  movhi 0xc,r0,lp
ram:000bc6a2  movea -0x3958,lp,lp
ram:000bc6a6  jmp [r23]
ram:000bc6a8  mov r29,r6
ram:000bc6aa  jarl 0x000bc1f2,lp
ram:000bc6ae  add r28,r25
ram:000bc6b0  LAB_ram_000bc6b0: cmp r24,r25
ram:000bc6b2  blt 0x000bc678
ram:000bc6b4  mov r29,r6
ram:000bc6b6  jarl 0x000bc454,lp
ram:000bc6ba  mov 0x0,r6
ram:000bc6bc  jarl 0x000bc0a6,lp
ram:000bc6c0  mov 0x0,r10
ram:000bc6c2  LAB_ram_000bc6c2: ld.w 0x24[sp],r21
ram:000bc6c6  ld.w 0x20[sp],r22
ram:000bc6ca  ld.w 0x1c[sp],r23
ram:000bc6ce  ld.w 0x18[sp],r24
ram:000bc6d2  ld.w 0x14[sp],r25
ram:000bc6d6  ld.w 0x10[sp],r26
ram:000bc6da  ld.w 0xc[sp],r27
ram:000bc6de  ld.w 0x8[sp],r28
ram:000bc6e2  ld.w 0x4[sp],r29
ram:000bc6e6  ld.w 0x28[sp],lp
ram:000bc6ea  addi 0x2c,sp,sp
ram:000bc6ee  jmp [lp]
*/
