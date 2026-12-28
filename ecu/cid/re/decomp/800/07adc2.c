// CTestPage_PrintTime @ ram:0007adc2  (142 bytes)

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
ram:0007adc2  addi -0x2c,sp,sp
ram:0007adc6  st.w lp,0x28[sp]
ram:0007adca  st.w r29,0x24[sp]
ram:0007adce  mov r7,r29
ram:0007add0  mov 0x0,r10
ram:0007add2  movea 0x1,sp,r6
ram:0007add6  movea 0x2,sp,r7
ram:0007adda  movea 0x3,sp,r8
ram:0007adde  jarl 0x000a8a10,lp
ram:0007ade2  mov 0x1084758,r6
ram:0007ade8  jarl 0x00032b52,lp
ram:0007adec  cmp r0,r10
ram:0007adee  be 0x0007ae0c
ram:0007adf0  movea 0x18,sp,r6
ram:0007adf4  ld.bu 0x1[sp],r17
ram:0007adf8  mov r17,r8
ram:0007adfa  ld.bu 0x2[sp],r16
ram:0007adfe  mov r16,r9
ram:0007ae00  mov 0xd0ca8,r7
ram:0007ae06  jarl 0x000b7532,lp
ram:0007ae0a  br 0x0007ae26
ram:0007ae0c  LAB_ram_0007ae0c: movea 0x18,sp,r6
ram:0007ae10  ld.bu 0x1[sp],r15
ram:0007ae14  mov r15,r8
ram:0007ae16  ld.bu 0x2[sp],r14
ram:0007ae1a  mov r14,r9
ram:0007ae1c  mov 0xd0cb4,r7
ram:0007ae22  jarl 0x000b7532,lp
ram:0007ae26  LAB_ram_0007ae26: mov r29,r6
ram:0007ae28  movea 0x4,sp,r7
ram:0007ae2c  movea 0x18,sp,r8
ram:0007ae30  jarl 0x0008a682,lp
ram:0007ae34  mov r29,r6
ram:0007ae36  mov r10,r13
ram:0007ae38  mov r13,r8
ram:0007ae3a  movea 0x4,sp,r7
ram:0007ae3e  jarl 0x0008a3f2,lp
ram:0007ae42  ld.w 0x28[sp],lp
ram:0007ae46  ld.w 0x24[sp],r29
ram:0007ae4a  addi 0x2c,sp,sp
ram:0007ae4e  jmp [lp]
*/
