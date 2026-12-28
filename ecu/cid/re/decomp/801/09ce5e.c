// CSettingsRootScreen_UpdateClock @ ram:0009ce5e  (146 bytes)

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
ram:0009ce5e  addi -0x3c,sp,sp
ram:0009ce62  st.w lp,0x38[sp]
ram:0009ce66  st.w r29,0x34[sp]
ram:0009ce6a  mov r6,r29
ram:0009ce6c  mov 0x0,r10
ram:0009ce6e  movea 0x1,sp,r6
ram:0009ce72  movea 0x2,sp,r7
ram:0009ce76  movea 0x3,sp,r8
ram:0009ce7a  jarl 0x000a98c2,lp
ram:0009ce7e  mov 0x1084758,r6
ram:0009ce84  jarl 0x00032b64,lp
ram:0009ce88  cmp r0,r10
ram:0009ce8a  be 0x0009cea8
ram:0009ce8c  movea 0x24,sp,r6
ram:0009ce90  ld.bu 0x1[sp],r17
ram:0009ce94  mov r17,r8
ram:0009ce96  ld.bu 0x2[sp],r16
ram:0009ce9a  mov r16,r9
ram:0009ce9c  mov 0xd6c60,r7
ram:0009cea2  jarl 0x000b83e2,lp
ram:0009cea6  br 0x0009cec2
ram:0009cea8  LAB_ram_0009cea8: movea 0x24,sp,r6
ram:0009ceac  ld.bu 0x1[sp],r15
ram:0009ceb0  mov r15,r8
ram:0009ceb2  ld.bu 0x2[sp],r14
ram:0009ceb6  mov r14,r9
ram:0009ceb8  mov 0xd6c6c,r7
ram:0009cebe  jarl 0x000b83e2,lp
ram:0009cec2  LAB_ram_0009cec2: movea 0x127c,r29,r6
ram:0009cec6  movea 0x4,sp,r7
ram:0009ceca  movea 0x24,sp,r8
ram:0009cece  jarl 0x0008b130,lp
ram:0009ced2  movea 0x127c,r29,r6
ram:0009ced6  mov r10,r13
ram:0009ced8  mov r13,r8
ram:0009ceda  movea 0x4,sp,r7
ram:0009cede  jarl 0x0008aea0,lp
ram:0009cee2  ld.w 0x38[sp],lp
ram:0009cee6  ld.w 0x34[sp],r29
ram:0009ceea  addi 0x3c,sp,sp
ram:0009ceee  jmp [lp]
*/
