// CSettingsScreen_UpdateClock @ ram:0009d930  (146 bytes)

/* Clock text */

void CSettingsScreen_UpdateClock(int param_1)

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
  uVar2 = CWodTitleItem_AsciiToUtf16(param_1 + 0x5e44,auStack_38,auStack_18);
  CWodTitleItem_SetText(param_1 + 0x5e44,auStack_38,uVar2);
  return;
}


/* ---- disassembly ----
ram:0009d930  addi -0x3c,sp,sp
ram:0009d934  st.w lp,0x38[sp]
ram:0009d938  st.w r29,0x34[sp]
ram:0009d93c  mov r6,r29
ram:0009d93e  mov 0x0,r10
ram:0009d940  movea 0x1,sp,r6
ram:0009d944  movea 0x2,sp,r7
ram:0009d948  movea 0x3,sp,r8
ram:0009d94c  jarl 0x000a98c2,lp
ram:0009d950  mov 0x1084758,r6
ram:0009d956  jarl 0x00032b64,lp
ram:0009d95a  cmp r0,r10
ram:0009d95c  be 0x0009d97a
ram:0009d95e  movea 0x24,sp,r6
ram:0009d962  ld.bu 0x1[sp],r17
ram:0009d966  mov r17,r8
ram:0009d968  ld.bu 0x2[sp],r16
ram:0009d96c  mov r16,r9
ram:0009d96e  mov 0xd6ccc,r7
ram:0009d974  jarl 0x000b83e2,lp
ram:0009d978  br 0x0009d994
ram:0009d97a  LAB_ram_0009d97a: movea 0x24,sp,r6
ram:0009d97e  ld.bu 0x1[sp],r15
ram:0009d982  mov r15,r8
ram:0009d984  ld.bu 0x2[sp],r14
ram:0009d988  mov r14,r9
ram:0009d98a  mov 0xd6cd8,r7
ram:0009d990  jarl 0x000b83e2,lp
ram:0009d994  LAB_ram_0009d994: movea 0x5e44,r29,r6
ram:0009d998  movea 0x4,sp,r7
ram:0009d99c  movea 0x24,sp,r8
ram:0009d9a0  jarl 0x0008b130,lp
ram:0009d9a4  movea 0x5e44,r29,r6
ram:0009d9a8  mov r10,r13
ram:0009d9aa  mov r13,r8
ram:0009d9ac  movea 0x4,sp,r7
ram:0009d9b0  jarl 0x0008aea0,lp
ram:0009d9b4  ld.w 0x38[sp],lp
ram:0009d9b8  ld.w 0x34[sp],r29
ram:0009d9bc  addi 0x3c,sp,sp
ram:0009d9c0  jmp [lp]
*/
