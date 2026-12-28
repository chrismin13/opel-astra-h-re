// CSettingsRootScreen_UpdateClock @ ram:0009bfac  (146 bytes)

/* Clock text */

void CSettingsRootScreen_UpdateClock(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [16];
  
  clock_get_time(&uStack_3b,&uStack_3a,&uStack_39);
  iVar1 = ClockDate_IsSynced(&clock_object);
  if (iVar1 == 0) {
    sprintf(auStack_18,"%2d:%02d",uStack_3b,uStack_3a);
  }
  else {
    sprintf(auStack_18,"%2d!%02d",uStack_3b,uStack_3a);
  }
  uVar2 = CWodTitleItem_AsciiToUtf16(param_1 + 0x127c,auStack_38,auStack_18);
  CWodTitleItem_SetText(param_1 + 0x127c,auStack_38,uVar2);
  return;
}


/* ---- disassembly ----
ram:0009bfac  addi -0x3c,sp,sp
ram:0009bfb0  st.w lp,0x38[sp]
ram:0009bfb4  st.w r29,0x34[sp]
ram:0009bfb8  mov r6,r29
ram:0009bfba  mov 0x0,r10
ram:0009bfbc  movea 0x1,sp,r6
ram:0009bfc0  movea 0x2,sp,r7
ram:0009bfc4  movea 0x3,sp,r8
ram:0009bfc8  jarl 0x000a8a10,lp
ram:0009bfcc  mov 0x1084758,r6
ram:0009bfd2  jarl 0x00032b52,lp
ram:0009bfd6  cmp r0,r10
ram:0009bfd8  be 0x0009bff6
ram:0009bfda  movea 0x24,sp,r6
ram:0009bfde  ld.bu 0x1[sp],r17
ram:0009bfe2  mov r17,r8
ram:0009bfe4  ld.bu 0x2[sp],r16
ram:0009bfe8  mov r16,r9
ram:0009bfea  mov 0xd5ad0,r7
ram:0009bff0  jarl 0x000b7532,lp
ram:0009bff4  br 0x0009c010
ram:0009bff6  LAB_ram_0009bff6: movea 0x24,sp,r6
ram:0009bffa  ld.bu 0x1[sp],r15
ram:0009bffe  mov r15,r8
ram:0009c000  ld.bu 0x2[sp],r14
ram:0009c004  mov r14,r9
ram:0009c006  mov 0xd5adc,r7
ram:0009c00c  jarl 0x000b7532,lp
ram:0009c010  LAB_ram_0009c010: movea 0x127c,r29,r6
ram:0009c014  movea 0x4,sp,r7
ram:0009c018  movea 0x24,sp,r8
ram:0009c01c  jarl 0x0008a682,lp
ram:0009c020  movea 0x127c,r29,r6
ram:0009c024  mov r10,r13
ram:0009c026  mov r13,r8
ram:0009c028  movea 0x4,sp,r7
ram:0009c02c  jarl 0x0008a3f2,lp
ram:0009c030  ld.w 0x38[sp],lp
ram:0009c034  ld.w 0x34[sp],r29
ram:0009c038  addi 0x3c,sp,sp
ram:0009c03c  jmp [lp]
*/
