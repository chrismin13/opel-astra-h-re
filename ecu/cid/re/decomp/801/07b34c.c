// CTestPage_PrintTime @ ram:0007b34c  (142 bytes)

/* hh:mm, with ! instead of : while the clock is set by RDS / GPS; inferred: read in the code, not
   tried in the emulator */

void CTestPage_PrintTime(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 auStack_28 [20];
  undefined1 auStack_14 [12];
  
  clock_get_time(&uStack_2b,&uStack_2a,&uStack_29);
  iVar1 = ClockDate_IsSynced(&clock_object);
  if (iVar1 == 0) {
    sprintf(auStack_14,"%2d:%02d",uStack_2b,uStack_2a);
  }
  else {
    sprintf(auStack_14,"%2d!%02d",uStack_2b,uStack_2a);
  }
  uVar2 = CWodTitleItem_AsciiToUtf16(param_2,auStack_28,auStack_14);
  CWodTitleItem_SetText(param_2,auStack_28,uVar2);
  return;
}


/* ---- disassembly ----
ram:0007b34c  addi -0x2c,sp,sp
ram:0007b350  st.w lp,0x28[sp]
ram:0007b354  st.w r29,0x24[sp]
ram:0007b358  mov r7,r29
ram:0007b35a  mov 0x0,r10
ram:0007b35c  movea 0x1,sp,r6
ram:0007b360  movea 0x2,sp,r7
ram:0007b364  movea 0x3,sp,r8
ram:0007b368  jarl 0x000a98c2,lp
ram:0007b36c  mov 0x1084758,r6
ram:0007b372  jarl 0x00032b64,lp
ram:0007b376  cmp r0,r10
ram:0007b378  be 0x0007b396
ram:0007b37a  movea 0x18,sp,r6
ram:0007b37e  ld.bu 0x1[sp],r17
ram:0007b382  mov r17,r8
ram:0007b384  ld.bu 0x2[sp],r16
ram:0007b388  mov r16,r9
ram:0007b38a  mov 0xd1cfc,r7
ram:0007b390  jarl 0x000b83e2,lp
ram:0007b394  br 0x0007b3b0
ram:0007b396  LAB_ram_0007b396: movea 0x18,sp,r6
ram:0007b39a  ld.bu 0x1[sp],r15
ram:0007b39e  mov r15,r8
ram:0007b3a0  ld.bu 0x2[sp],r14
ram:0007b3a4  mov r14,r9
ram:0007b3a6  mov 0xd1d08,r7
ram:0007b3ac  jarl 0x000b83e2,lp
ram:0007b3b0  LAB_ram_0007b3b0: mov r29,r6
ram:0007b3b2  movea 0x4,sp,r7
ram:0007b3b6  movea 0x18,sp,r8
ram:0007b3ba  jarl 0x0008b130,lp
ram:0007b3be  mov r29,r6
ram:0007b3c0  mov r10,r13
ram:0007b3c2  mov r13,r8
ram:0007b3c4  movea 0x4,sp,r7
ram:0007b3c8  jarl 0x0008aea0,lp
ram:0007b3cc  ld.w 0x28[sp],lp
ram:0007b3d0  ld.w 0x24[sp],r29
ram:0007b3d4  addi 0x2c,sp,sp
ram:0007b3d8  jmp [lp]
*/
