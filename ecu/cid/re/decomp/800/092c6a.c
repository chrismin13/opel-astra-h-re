// CMainScreen_UpdateClock @ ram:00092c6a  (318 bytes)

/* Time %2d:%02d (! instead of : without sync) and date %02d.%02d.20%02d */

void CMainScreen_UpdateClock(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  byte bStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [16];
  
  clock_get_time(&uStack_3e,&uStack_3d,&uStack_3c);
  iVar1 = ClockDate_IsSynced(&clock_object);
  if (iVar1 == 0) {
    sprintf(auStack_18,"%2d:%02d",uStack_3e,uStack_3d);
  }
  else {
    sprintf(auStack_18,"%2d!%02d",uStack_3e,uStack_3d);
  }
  uVar2 = CWodTitleItem_AsciiToUtf16(param_1 + 0x1a4c,auStack_38,auStack_18);
  CWodTitleItem_SetText(param_1 + 0x1a4c,auStack_38,uVar2);
  clock_get_date(&bStack_3b,&uStack_3a,&uStack_39);
  if (bStack_3b < 100) {
    sprintf(auStack_18,"%02d.%02d.20%02d",uStack_39,uStack_3a,bStack_3b);
  }
  else {
    sprintf(auStack_18,"%02d.%02d.2%03d",uStack_39,uStack_3a,bStack_3b);
  }
  iVar1 = cfg_e0_bit0();
  if (iVar1 == 0) {
    uVar2 = CWodTitleItem_AsciiToUtf16(param_1 + 0x1c5c,auStack_38,auStack_18);
    CWodTitleItem_SetText(param_1 + 0x1c5c,auStack_38,uVar2);
  }
  else {
    CWodTitleItem_SetText(param_1 + 0x1c5c,0,0);
    CWodTitleItem_AppendAlign(param_1 + 0x1c5c,2);
    CWodTitleItem_AppendAscii(param_1 + 0x1c5c,auStack_18);
  }
  return;
}


/* ---- disassembly ----
ram:00092c6a  addi -0x44,sp,sp
ram:00092c6e  st.w lp,0x40[sp]
ram:00092c72  st.w r29,0x3c[sp]
ram:00092c76  mov r6,r29
ram:00092c78  mov 0x0,r10
ram:00092c7a  movea 0x6,sp,r6
ram:00092c7e  movea 0x7,sp,r7
ram:00092c82  movea 0x8,sp,r8
ram:00092c86  jarl 0x000a8a10,lp
ram:00092c8a  mov 0x1084758,r6
ram:00092c90  jarl 0x00032b52,lp
ram:00092c94  cmp r0,r10
ram:00092c96  be 0x00092cb4
ram:00092c98  movea 0x2c,sp,r6
ram:00092c9c  ld.bu 0x6[sp],r17
ram:00092ca0  mov r17,r8
ram:00092ca2  ld.bu 0x7[sp],r16
ram:00092ca6  mov r16,r9
ram:00092ca8  mov 0xd50d8,r7
ram:00092cae  jarl 0x000b7532,lp
ram:00092cb2  br 0x00092cce
ram:00092cb4  LAB_ram_00092cb4: movea 0x2c,sp,r6
ram:00092cb8  ld.bu 0x6[sp],r15
ram:00092cbc  mov r15,r8
ram:00092cbe  ld.bu 0x7[sp],r14
ram:00092cc2  mov r14,r9
ram:00092cc4  mov 0xd50e4,r7
ram:00092cca  jarl 0x000b7532,lp
ram:00092cce  LAB_ram_00092cce: movea 0x1a4c,r29,r6
ram:00092cd2  movea 0xc,sp,r7
ram:00092cd6  movea 0x2c,sp,r8
ram:00092cda  jarl 0x0008a682,lp
ram:00092cde  movea 0x1a4c,r29,r6
ram:00092ce2  mov r10,r13
ram:00092ce4  mov r13,r8
ram:00092ce6  movea 0xc,sp,r7
ram:00092cea  jarl 0x0008a3f2,lp
ram:00092cee  movea 0x9,sp,r6
ram:00092cf2  movea 0xa,sp,r7
ram:00092cf6  movea 0xb,sp,r8
ram:00092cfa  jarl 0x000a8e14,lp
ram:00092cfe  ld.bu 0x9[sp],r12
ram:00092d02  addi -0x64,r12,r0
ram:00092d06  bnc 0x00092d2c
ram:00092d08  movea 0x2c,sp,r6
ram:00092d0c  ld.bu 0xb[sp],r11
ram:00092d10  mov r11,r8
ram:00092d12  ld.bu 0xa[sp],r10
ram:00092d16  mov r10,r9
ram:00092d18  ld.bu 0x9[sp],r17
ram:00092d1c  st.w r17,0x0[sp]
ram:00092d20  mov 0xd50c8,r7
ram:00092d26  jarl 0x000b7532,lp
ram:00092d2a  br 0x00092d4e
ram:00092d2c  LAB_ram_00092d2c: movea 0x2c,sp,r6
ram:00092d30  ld.bu 0xb[sp],r16
ram:00092d34  mov r16,r8
ram:00092d36  ld.bu 0xa[sp],r15
ram:00092d3a  mov r15,r9
ram:00092d3c  ld.bu 0x9[sp],r14
ram:00092d40  st.w r14,0x0[sp]
ram:00092d44  mov 0xd50f0,r7
ram:00092d4a  jarl 0x000b7532,lp
ram:00092d4e  LAB_ram_00092d4e: jarl 0x00039298,lp
ram:00092d52  cmp r0,r10
ram:00092d54  be 0x00092d7a
ram:00092d56  movea 0x1c5c,r29,r6
ram:00092d5a  mov 0x0,r7
ram:00092d5c  mov 0x0,r8
ram:00092d5e  jarl 0x0008a3f2,lp
ram:00092d62  movea 0x1c5c,r29,r6
ram:00092d66  mov 0x2,r7
ram:00092d68  jarl 0x0008a5e8,lp
ram:00092d6c  movea 0x1c5c,r29,r6
ram:00092d70  movea 0x2c,sp,r7
ram:00092d74  jarl 0x0008a4ae,lp
ram:00092d78  br 0x00092d9a
ram:00092d7a  LAB_ram_00092d7a: movea 0x1c5c,r29,r6
ram:00092d7e  movea 0xc,sp,r7
ram:00092d82  movea 0x2c,sp,r8
ram:00092d86  jarl 0x0008a682,lp
ram:00092d8a  movea 0x1c5c,r29,r6
ram:00092d8e  mov r10,r13
ram:00092d90  mov r13,r8
ram:00092d92  movea 0xc,sp,r7
ram:00092d96  jarl 0x0008a3f2,lp
ram:00092d9a  LAB_ram_00092d9a: ld.w 0x40[sp],lp
ram:00092d9e  ld.w 0x3c[sp],r29
ram:00092da2  addi 0x44,sp,sp
ram:00092da6  jmp [lp]
*/
