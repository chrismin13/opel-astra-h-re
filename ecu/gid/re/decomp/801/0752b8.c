// FuBC_update_screen @ ram:000752b8  (1116 bytes)

/* Refreshes the BC menu text */

void FuBC_update_screen(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int *piStack_14;
  
  piStack_14 = (int *)FUN_ram_0006ea52(0x1000);
  if (piStack_14 == (int *)0x0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("BC:No buffer available from FURUCOM!");
  }
  else {
    iVar1 = FUN_ram_00039a80();
    if (iVar1 == 0) {
      FUN_ram_0008c736(param_1 + 0x8de4,&DAT_ram_000d4558);
      FUN_ram_0008c736(param_1 + 0x9204,&DAT_ram_000d4558);
    }
    else {
      FUN_ram_0008c862(param_1 + 0x8de4,0x10);
      iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
      uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x7c));
      FUN_ram_0008c736(param_1 + 0x9204,uVar2);
    }
    uStack_16 = 0;
    uVar2 = FUN_ram_0008c0a6(param_1 + 0x84,&uStack_16);
    FUN_ram_0008c6ac(param_1 + 0x8ff4,uVar2,uStack_16);
    iVar1 = cfg_bc_speed_enabled();
    if (iVar1 != 0) {
      FUN_ram_0008c862(param_1 + 0x9414,0x9e);
      uVar2 = FUN_ram_0008c0a6(param_1 + 0x1a4,&uStack_16);
      FUN_ram_0008c6ac(param_1 + 0x9624,uVar2,uStack_16);
      iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 100);
      uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x80));
      FUN_ram_0008c736(param_1 + 0x9834,uVar2);
    }
    iVar1 = *(int *)(param_1 + 0x2c4);
    uVar2 = FUN_ram_00071152(*(undefined4 *)(param_1 + 0x2c4));
    FUN_ram_0008c6ac(param_1 + 0xa6a4,iVar1 + 0x14,uVar2);
    uVar2 = FUN_ram_00080a00(*(undefined4 *)(param_1 + 0x2c8));
    FUN_ram_0008c736(param_1 + 0x9a44,uVar2);
    FUN_ram_0008c736(param_1 + 0x9c54,*(int *)(param_1 + 0x2c8) + 0x14);
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c8) + 100);
    uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x2c8));
    FUN_ram_0008c736(param_1 + 0x9e64,uVar2);
    iVar1 = FUN_ram_00039ab4();
    if (iVar1 == 0) {
      FUN_ram_0008c736(param_1 + 0xa074,&DAT_ram_000d4558);
      FUN_ram_0008c736(param_1 + 0xa494,&DAT_ram_000d4558);
    }
    else {
      FUN_ram_0008c736(param_1 + 0xa074,&DAT_ram_000d455c);
      FUN_ram_0008c834(param_1 + 0xa074,0x9a);
      iVar1 = FUN_ram_000714b2(param_1 + 0x10a8,2);
      uVar2 = (**(code **)(*(int *)(iVar1 + 100) + 0x44))
                        (*(short *)(*(int *)(iVar1 + 100) + 0x40) + iVar1);
      FUN_ram_0008c736(param_1 + 0xa494,uVar2);
    }
    FUN_ram_0007aaaa(param_1 + 0xf80);
    uVar2 = FUN_ram_0008c0a6(param_1 + 0xf80,&uStack_15);
    FUN_ram_0008c6ac(param_1 + 0xa284,uVar2,uStack_15);
    uVar3 = FUN_ram_0008c968(param_1 + 0x8ff4,4,*piStack_14);
    iVar1 = FUN_ram_0008c968(param_1 + 0x9204,4,(uVar3 & 0xffff) + *piStack_14);
    uVar3 = (uVar3 & 0xffff) + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008c968(param_1 + 0x8de4,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = cfg_bc_speed_enabled();
    if (iVar1 != 0) {
      iVar1 = FUN_ram_0008c968(param_1 + 0x9624,4,uVar3 + *piStack_14);
      uVar3 = uVar3 + iVar1 & 0xffff;
      iVar1 = FUN_ram_0008c968(param_1 + 0x9834,4,uVar3 + *piStack_14);
      uVar3 = uVar3 + iVar1 & 0xffff;
      iVar1 = FUN_ram_0008c968(param_1 + 0x9414,4,uVar3 + *piStack_14);
      uVar3 = uVar3 + iVar1 & 0xffff;
    }
    iVar1 = FUN_ram_0008c968(param_1 + 0x9a44,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008c968(param_1 + 0x9c54,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008c968(param_1 + 0x9e64,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008c968(param_1 + 0xa6a4,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008c968(param_1 + 0xa284,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008c968(param_1 + 0xa494,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = FUN_ram_0008c968(param_1 + 0xa074,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1;
    if ((uVar3 & 0xffff) == 0) {
      FUN_ram_0006eaca(piStack_14);
    }
    else {
      *(short *)(piStack_14 + 1) = (short)uVar3;
      cs_post_message(0x76,&piStack_14,4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000752b8  addi -0x18,sp,sp
ram:000752bc  st.w lp,0x14[sp]
ram:000752c0  st.w r27,0x10[sp]
ram:000752c4  st.w r28,0xc[sp]
ram:000752c8  st.w r29,0x8[sp]
ram:000752cc  mov r6,r28
ram:000752ce  mov 0x0,r29
ram:000752d0  movea 0x1000,r0,r6
ram:000752d4  jarl 0x0006ea52,lp
ram:000752d8  st.w r10,0x4[sp]
ram:000752dc  ld.w 0x4[sp],r17
ram:000752e0  cmp r0,r17
ram:000752e2  bne 0x000752e8
ram:000752e4  jr 0x000756ec
ram:000752e8  LAB_ram_000752e8: jarl 0x00039a80,lp
ram:000752ec  cmp r0,r10
ram:000752ee  be 0x00075336
ram:000752f0  movhi 0x1,r28,r6
ram:000752f4  movea -0x721c,r6,r6
ram:000752f8  movea 0x10,r0,r7
ram:000752fc  jarl 0x0008c862,lp
ram:00075300  ld.w 0x7c[r28],r16
ram:00075304  ld.w 0x64[r16],r10
ram:00075308  addi 0x40,r10,r10
ram:0007530c  ld.h 0x0[r10],r14
ram:00075310  ld.w 0x7c[r28],r13
ram:00075314  mov r14,r15
ram:00075316  add r13,r15
ram:00075318  mov r15,r6
ram:0007531a  ld.w 0x4[r10],r12
ram:0007531e  mov 0x75326,lp
ram:00075324  jmp [r12]
ram:00075326  movhi 0x1,r28,r6
ram:0007532a  movea -0x6dfc,r6,r6
ram:0007532e  mov r10,r7
ram:00075330  jarl 0x0008c736,lp
ram:00075334  br 0x0007535a
ram:00075336  LAB_ram_00075336: movhi 0x1,r28,r6
ram:0007533a  movea -0x721c,r6,r6
ram:0007533e  mov 0xd4558,r7
ram:00075344  jarl 0x0008c736,lp
ram:00075348  movhi 0x1,r28,r6
ram:0007534c  movea -0x6dfc,r6,r6
ram:00075350  mov 0xd4558,r7
ram:00075356  jarl 0x0008c736,lp
ram:0007535a  LAB_ram_0007535a: st.b r0,0x2[sp]
ram:0007535e  movea 0x84,r28,r6
ram:00075362  movea 0x2,sp,r7
ram:00075366  jarl 0x0008c0a6,lp
ram:0007536a  movhi 0x1,r28,r6
ram:0007536e  movea -0x700c,r6,r6
ram:00075372  mov r10,r7
ram:00075374  ld.bu 0x2[sp],r11
ram:00075378  mov r11,r8
ram:0007537a  jarl 0x0008c6ac,lp
ram:0007537e  jarl 0x00039b2e,lp
ram:00075382  cmp r0,r10
ram:00075384  be 0x000753ea
ram:00075386  movhi 0x1,r28,r6
ram:0007538a  movea -0x6bec,r6,r6
ram:0007538e  movea 0x9e,r0,r7
ram:00075392  jarl 0x0008c862,lp
ram:00075396  movea 0x1a4,r28,r6
ram:0007539a  movea 0x2,sp,r7
ram:0007539e  jarl 0x0008c0a6,lp
ram:000753a2  movhi 0x1,r28,r6
ram:000753a6  movea -0x69dc,r6,r6
ram:000753aa  mov r10,r7
ram:000753ac  ld.bu 0x2[sp],r10
ram:000753b0  mov r10,r8
ram:000753b2  jarl 0x0008c6ac,lp
ram:000753b6  ld.w 0x80[r28],r17
ram:000753ba  ld.w 0x64[r17],r10
ram:000753be  addi 0x40,r10,r10
ram:000753c2  ld.h 0x0[r10],r15
ram:000753c6  ld.w 0x80[r28],r14
ram:000753ca  mov r15,r16
ram:000753cc  add r14,r16
ram:000753ce  mov r16,r6
ram:000753d0  ld.w 0x4[r10],r13
ram:000753d4  mov 0x753dc,lp
ram:000753da  jmp [r13]
ram:000753dc  movhi 0x1,r28,r6
ram:000753e0  movea -0x67cc,r6,r6
ram:000753e4  mov r10,r7
ram:000753e6  jarl 0x0008c736,lp
ram:000753ea  LAB_ram_000753ea: ld.w 0x2c4[r28],r12
ram:000753ee  mov r12,r27
ram:000753f0  ld.w 0x2c4[r28],r11
ram:000753f4  mov r11,r6
ram:000753f6  jarl 0x00071152,lp
ram:000753fa  movhi 0x1,r28,r6
ram:000753fe  movea -0x595c,r6,r6
ram:00075402  movea 0x14,r27,r7
ram:00075406  mov r10,r8
ram:00075408  jarl 0x0008c6ac,lp
ram:0007540c  ld.w 0x2c8[r28],r6
ram:00075410  jarl 0x00080a00,lp
ram:00075414  movhi 0x1,r28,r6
ram:00075418  movea -0x65bc,r6,r6
ram:0007541c  mov r10,r7
ram:0007541e  jarl 0x0008c736,lp
ram:00075422  ld.w 0x2c8[r28],r10
ram:00075426  mov r10,r27
ram:00075428  movhi 0x1,r28,r6
ram:0007542c  movea -0x63ac,r6,r6
ram:00075430  movea 0x14,r27,r7
ram:00075434  jarl 0x0008c736,lp
ram:00075438  ld.w 0x2c8[r28],r17
ram:0007543c  ld.w 0x64[r17],r10
ram:00075440  addi 0x40,r10,r10
ram:00075444  ld.h 0x0[r10],r15
ram:00075448  ld.w 0x2c8[r28],r14
ram:0007544c  mov r15,r16
ram:0007544e  add r14,r16
ram:00075450  mov r16,r6
ram:00075452  ld.w 0x4[r10],r13
ram:00075456  mov 0x7545e,lp
ram:0007545c  jmp [r13]
ram:0007545e  movhi 0x1,r28,r6
ram:00075462  movea -0x619c,r6,r6
ram:00075466  mov r10,r7
ram:00075468  jarl 0x0008c736,lp
ram:0007546c  jarl 0x00039ab4,lp
ram:00075470  cmp r0,r10
ram:00075472  be 0x000754d0
ram:00075474  movhi 0x1,r28,r6
ram:00075478  movea -0x5f8c,r6,r6
ram:0007547c  mov 0xd455c,r7
ram:00075482  jarl 0x0008c736,lp
ram:00075486  movhi 0x1,r28,r6
ram:0007548a  movea -0x5f8c,r6,r6
ram:0007548e  movea 0x9a,r0,r7
ram:00075492  jarl 0x0008c834,lp
ram:00075496  movea 0x10a8,r28,r6
ram:0007549a  mov 0x2,r7
ram:0007549c  jarl 0x000714b2,lp
ram:000754a0  mov r10,r13
ram:000754a2  ld.w 0x64[r13],r10
ram:000754a6  addi 0x40,r10,r10
ram:000754aa  ld.h 0x0[r10],r11
ram:000754ae  mov r11,r12
ram:000754b0  add r13,r12
ram:000754b2  mov r12,r6
ram:000754b4  ld.w 0x4[r10],r10
ram:000754b8  mov 0x754c0,lp
ram:000754be  jmp [r10]
ram:000754c0  movhi 0x1,r28,r6
ram:000754c4  movea -0x5b6c,r6,r6
ram:000754c8  mov r10,r7
ram:000754ca  jarl 0x0008c736,lp
ram:000754ce  br 0x000754f4
ram:000754d0  LAB_ram_000754d0: movhi 0x1,r28,r6
ram:000754d4  movea -0x5f8c,r6,r6
ram:000754d8  mov 0xd4558,r7
ram:000754de  jarl 0x0008c736,lp
ram:000754e2  movhi 0x1,r28,r6
ram:000754e6  movea -0x5b6c,r6,r6
ram:000754ea  mov 0xd4558,r7
ram:000754f0  jarl 0x0008c736,lp
ram:000754f4  LAB_ram_000754f4: movea 0xf80,r28,r6
ram:000754f8  jarl 0x0007aaaa,lp
ram:000754fc  movea 0xf80,r28,r6
ram:00075500  movea 0x3,sp,r7
ram:00075504  jarl 0x0008c0a6,lp
ram:00075508  movhi 0x1,r28,r6
ram:0007550c  movea -0x5d7c,r6,r6
ram:00075510  mov r10,r7
ram:00075512  ld.bu 0x3[sp],r17
ram:00075516  mov r17,r8
ram:00075518  jarl 0x0008c6ac,lp
ram:0007551c  movhi 0x1,r28,r6
ram:00075520  movea -0x700c,r6,r6
ram:00075524  ld.w 0x4[sp],r16
ram:00075528  ld.w 0x0[r16],r14
ram:0007552c  mov r29,r15
ram:0007552e  add r14,r15
ram:00075530  mov r15,r8
ram:00075532  mov 0x4,r7
ram:00075534  jarl 0x0008c968,lp
ram:00075538  add r10,r29
ram:0007553a  zxh r29
ram:0007553c  movhi 0x1,r28,r6
ram:00075540  movea -0x6dfc,r6,r6
ram:00075544  ld.w 0x4[sp],r13
ram:00075548  ld.w 0x0[r13],r11
ram:0007554c  mov r29,r12
ram:0007554e  add r11,r12
ram:00075550  mov r12,r8
ram:00075552  mov 0x4,r7
ram:00075554  jarl 0x0008c968,lp
ram:00075558  add r10,r29
ram:0007555a  zxh r29
ram:0007555c  movhi 0x1,r28,r6
ram:00075560  movea -0x721c,r6,r6
ram:00075564  ld.w 0x4[sp],r10
ram:00075568  ld.w 0x0[r10],r16
ram:0007556c  mov r29,r17
ram:0007556e  add r16,r17
ram:00075570  mov r17,r8
ram:00075572  mov 0x4,r7
ram:00075574  jarl 0x0008c968,lp
ram:00075578  add r10,r29
ram:0007557a  zxh r29
ram:0007557c  jarl 0x00039b2e,lp
ram:00075580  cmp r0,r10
ram:00075582  be 0x000755e4
ram:00075584  movhi 0x1,r28,r6
ram:00075588  movea -0x69dc,r6,r6
ram:0007558c  ld.w 0x4[sp],r15
ram:00075590  ld.w 0x0[r15],r13
ram:00075594  mov r29,r14
ram:00075596  add r13,r14
ram:00075598  mov r14,r8
ram:0007559a  mov 0x4,r7
ram:0007559c  jarl 0x0008c968,lp
ram:000755a0  add r10,r29
ram:000755a2  zxh r29
ram:000755a4  movhi 0x1,r28,r6
ram:000755a8  movea -0x67cc,r6,r6
ram:000755ac  ld.w 0x4[sp],r12
ram:000755b0  ld.w 0x0[r12],r10
ram:000755b4  mov r29,r11
ram:000755b6  add r10,r11
ram:000755b8  mov r11,r8
ram:000755ba  mov 0x4,r7
ram:000755bc  jarl 0x0008c968,lp
ram:000755c0  add r10,r29
ram:000755c2  zxh r29
ram:000755c4  movhi 0x1,r28,r6
ram:000755c8  movea -0x6bec,r6,r6
ram:000755cc  ld.w 0x4[sp],r17
ram:000755d0  ld.w 0x0[r17],r15
ram:000755d4  mov r29,r16
ram:000755d6  add r15,r16
ram:000755d8  mov r16,r8
ram:000755da  mov 0x4,r7
ram:000755dc  jarl 0x0008c968,lp
ram:000755e0  add r10,r29
ram:000755e2  zxh r29
ram:000755e4  LAB_ram_000755e4: movhi 0x1,r28,r6
ram:000755e8  movea -0x65bc,r6,r6
ram:000755ec  ld.w 0x4[sp],r14
ram:000755f0  ld.w 0x0[r14],r12
ram:000755f4  mov r29,r13
ram:000755f6  add r12,r13
ram:000755f8  mov r13,r8
ram:000755fa  mov 0x4,r7
ram:000755fc  jarl 0x0008c968,lp
ram:00075600  add r10,r29
ram:00075602  zxh r29
ram:00075604  movhi 0x1,r28,r6
ram:00075608  movea -0x63ac,r6,r6
ram:0007560c  ld.w 0x4[sp],r11
ram:00075610  ld.w 0x0[r11],r17
ram:00075614  mov r29,r10
ram:00075616  add r17,r10
ram:00075618  mov r10,r8
ram:0007561a  mov 0x4,r7
ram:0007561c  jarl 0x0008c968,lp
ram:00075620  add r10,r29
ram:00075622  zxh r29
ram:00075624  movhi 0x1,r28,r6
ram:00075628  movea -0x619c,r6,r6
ram:0007562c  ld.w 0x4[sp],r16
ram:00075630  ld.w 0x0[r16],r14
ram:00075634  mov r29,r15
ram:00075636  add r14,r15
ram:00075638  mov r15,r8
ram:0007563a  mov 0x4,r7
ram:0007563c  jarl 0x0008c968,lp
ram:00075640  add r10,r29
ram:00075642  zxh r29
ram:00075644  movhi 0x1,r28,r6
ram:00075648  movea -0x595c,r6,r6
ram:0007564c  ld.w 0x4[sp],r13
ram:00075650  ld.w 0x0[r13],r11
ram:00075654  mov r29,r12
ram:00075656  add r11,r12
ram:00075658  mov r12,r8
ram:0007565a  mov 0x4,r7
ram:0007565c  jarl 0x0008c968,lp
ram:00075660  add r10,r29
ram:00075662  zxh r29
ram:00075664  movhi 0x1,r28,r6
ram:00075668  movea -0x5d7c,r6,r6
ram:0007566c  ld.w 0x4[sp],r10
ram:00075670  ld.w 0x0[r10],r16
ram:00075674  mov r29,r17
ram:00075676  add r16,r17
ram:00075678  mov r17,r8
ram:0007567a  mov 0x4,r7
ram:0007567c  jarl 0x0008c968,lp
ram:00075680  add r10,r29
ram:00075682  zxh r29
ram:00075684  movhi 0x1,r28,r6
ram:00075688  movea -0x5b6c,r6,r6
ram:0007568c  ld.w 0x4[sp],r15
ram:00075690  ld.w 0x0[r15],r13
ram:00075694  mov r29,r14
ram:00075696  add r13,r14
ram:00075698  mov r14,r8
ram:0007569a  mov 0x4,r7
ram:0007569c  jarl 0x0008c968,lp
ram:000756a0  add r10,r29
ram:000756a2  zxh r29
ram:000756a4  movhi 0x1,r28,r6
ram:000756a8  movea -0x5f8c,r6,r6
ram:000756ac  ld.w 0x4[sp],r12
ram:000756b0  ld.w 0x0[r12],r10
ram:000756b4  mov r29,r11
ram:000756b6  add r10,r11
ram:000756b8  mov r11,r8
ram:000756ba  mov 0x4,r7
ram:000756bc  jarl 0x0008c968,lp
ram:000756c0  add r10,r29
ram:000756c2  zxh r29
ram:000756c4  mov r29,r17
ram:000756c6  cmp r0,r17
ram:000756c8  be 0x000756e2
ram:000756ca  ld.w 0x4[sp],r16
ram:000756ce  st.h r29,0x4[r16]
ram:000756d2  movea 0x4,sp,r7
ram:000756d6  movea 0x76,r0,r6
ram:000756da  mov 0x4,r8
ram:000756dc  jarl 0x0003a250,lp
ram:000756e0  br 0x000756fe
ram:000756e2  LAB_ram_000756e2: ld.w 0x4[sp],r6
ram:000756e6  jarl 0x0006eaca,lp
ram:000756ea  br 0x000756fe
ram:000756ec  LAB_ram_000756ec: mov 0xf,r6
ram:000756ee  mov 0x1,r7
ram:000756f0  jarl 0x0002ea78,lp
ram:000756f4  mov 0xd4b14,r6
ram:000756fa  jarl 0x0002eac0,lp
ram:000756fe  LAB_ram_000756fe: ld.w 0x14[sp],lp
ram:00075702  ld.w 0x8[sp],r29
ram:00075706  ld.w 0xc[sp],r28
ram:0007570a  ld.w 0x10[sp],r27
ram:0007570e  addi 0x18,sp,sp
ram:00075712  jmp [lp]
*/
