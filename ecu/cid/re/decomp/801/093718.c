// CMainScreen_UpdateClock @ ram:00093718  (318 bytes)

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
ram:00093718  addi -0x44,sp,sp
ram:0009371c  st.w lp,0x40[sp]
ram:00093720  st.w r29,0x3c[sp]
ram:00093724  mov r6,r29
ram:00093726  mov 0x0,r10
ram:00093728  movea 0x6,sp,r6
ram:0009372c  movea 0x7,sp,r7
ram:00093730  movea 0x8,sp,r8
ram:00093734  jarl 0x000a98c2,lp
ram:00093738  mov 0x1084758,r6
ram:0009373e  jarl 0x00032b64,lp
ram:00093742  cmp r0,r10
ram:00093744  be 0x00093762
ram:00093746  movea 0x2c,sp,r6
ram:0009374a  ld.bu 0x6[sp],r17
ram:0009374e  mov r17,r8
ram:00093750  ld.bu 0x7[sp],r16
ram:00093754  mov r16,r9
ram:00093756  mov 0xd6268,r7
ram:0009375c  jarl 0x000b83e2,lp
ram:00093760  br 0x0009377c
ram:00093762  LAB_ram_00093762: movea 0x2c,sp,r6
ram:00093766  ld.bu 0x6[sp],r15
ram:0009376a  mov r15,r8
ram:0009376c  ld.bu 0x7[sp],r14
ram:00093770  mov r14,r9
ram:00093772  mov 0xd6274,r7
ram:00093778  jarl 0x000b83e2,lp
ram:0009377c  LAB_ram_0009377c: movea 0x1a4c,r29,r6
ram:00093780  movea 0xc,sp,r7
ram:00093784  movea 0x2c,sp,r8
ram:00093788  jarl 0x0008b130,lp
ram:0009378c  movea 0x1a4c,r29,r6
ram:00093790  mov r10,r13
ram:00093792  mov r13,r8
ram:00093794  movea 0xc,sp,r7
ram:00093798  jarl 0x0008aea0,lp
ram:0009379c  movea 0x9,sp,r6
ram:000937a0  movea 0xa,sp,r7
ram:000937a4  movea 0xb,sp,r8
ram:000937a8  jarl 0x000a9cc6,lp
ram:000937ac  ld.bu 0x9[sp],r12
ram:000937b0  addi -0x64,r12,r0
ram:000937b4  bnc 0x000937da
ram:000937b6  movea 0x2c,sp,r6
ram:000937ba  ld.bu 0xb[sp],r11
ram:000937be  mov r11,r8
ram:000937c0  ld.bu 0xa[sp],r10
ram:000937c4  mov r10,r9
ram:000937c6  ld.bu 0x9[sp],r17
ram:000937ca  st.w r17,0x0[sp]
ram:000937ce  mov 0xd6258,r7
ram:000937d4  jarl 0x000b83e2,lp
ram:000937d8  br 0x000937fc
ram:000937da  LAB_ram_000937da: movea 0x2c,sp,r6
ram:000937de  ld.bu 0xb[sp],r16
ram:000937e2  mov r16,r8
ram:000937e4  ld.bu 0xa[sp],r15
ram:000937e8  mov r15,r9
ram:000937ea  ld.bu 0x9[sp],r14
ram:000937ee  st.w r14,0x0[sp]
ram:000937f2  mov 0xd6280,r7
ram:000937f8  jarl 0x000b83e2,lp
ram:000937fc  LAB_ram_000937fc: jarl 0x000392aa,lp
ram:00093800  cmp r0,r10
ram:00093802  be 0x00093828
ram:00093804  movea 0x1c5c,r29,r6
ram:00093808  mov 0x0,r7
ram:0009380a  mov 0x0,r8
ram:0009380c  jarl 0x0008aea0,lp
ram:00093810  movea 0x1c5c,r29,r6
ram:00093814  mov 0x2,r7
ram:00093816  jarl 0x0008b096,lp
ram:0009381a  movea 0x1c5c,r29,r6
ram:0009381e  movea 0x2c,sp,r7
ram:00093822  jarl 0x0008af5c,lp
ram:00093826  br 0x00093848
ram:00093828  LAB_ram_00093828: movea 0x1c5c,r29,r6
ram:0009382c  movea 0xc,sp,r7
ram:00093830  movea 0x2c,sp,r8
ram:00093834  jarl 0x0008b130,lp
ram:00093838  movea 0x1c5c,r29,r6
ram:0009383c  mov r10,r13
ram:0009383e  mov r13,r8
ram:00093840  movea 0xc,sp,r7
ram:00093844  jarl 0x0008aea0,lp
ram:00093848  LAB_ram_00093848: ld.w 0x40[sp],lp
ram:0009384c  ld.w 0x3c[sp],r29
ram:00093850  addi 0x44,sp,sp
ram:00093854  jmp [lp]
*/
