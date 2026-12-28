// CSettingsScreen_UpdateClock @ ram:0009ca7e  (146 bytes)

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
ram:0009ca7e  addi -0x3c,sp,sp
ram:0009ca82  st.w lp,0x38[sp]
ram:0009ca86  st.w r29,0x34[sp]
ram:0009ca8a  mov r6,r29
ram:0009ca8c  mov 0x0,r10
ram:0009ca8e  movea 0x1,sp,r6
ram:0009ca92  movea 0x2,sp,r7
ram:0009ca96  movea 0x3,sp,r8
ram:0009ca9a  jarl 0x000a8a10,lp
ram:0009ca9e  mov 0x1084758,r6
ram:0009caa4  jarl 0x00032b52,lp
ram:0009caa8  cmp r0,r10
ram:0009caaa  be 0x0009cac8
ram:0009caac  movea 0x24,sp,r6
ram:0009cab0  ld.bu 0x1[sp],r17
ram:0009cab4  mov r17,r8
ram:0009cab6  ld.bu 0x2[sp],r16
ram:0009caba  mov r16,r9
ram:0009cabc  mov 0xd5b3c,r7
ram:0009cac2  jarl 0x000b7532,lp
ram:0009cac6  br 0x0009cae2
ram:0009cac8  LAB_ram_0009cac8: movea 0x24,sp,r6
ram:0009cacc  ld.bu 0x1[sp],r15
ram:0009cad0  mov r15,r8
ram:0009cad2  ld.bu 0x2[sp],r14
ram:0009cad6  mov r14,r9
ram:0009cad8  mov 0xd5b48,r7
ram:0009cade  jarl 0x000b7532,lp
ram:0009cae2  LAB_ram_0009cae2: movea 0x5e44,r29,r6
ram:0009cae6  movea 0x4,sp,r7
ram:0009caea  movea 0x24,sp,r8
ram:0009caee  jarl 0x0008a682,lp
ram:0009caf2  movea 0x5e44,r29,r6
ram:0009caf6  mov r10,r13
ram:0009caf8  mov r13,r8
ram:0009cafa  movea 0x4,sp,r7
ram:0009cafe  jarl 0x0008a3f2,lp
ram:0009cb02  ld.w 0x38[sp],lp
ram:0009cb06  ld.w 0x34[sp],r29
ram:0009cb0a  addi 0x3c,sp,sp
ram:0009cb0e  jmp [lp]
*/
