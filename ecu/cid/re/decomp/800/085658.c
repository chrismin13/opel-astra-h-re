// CCcPopupTyre_SetPressure @ ram:00085658  (304 bytes)

/* Shows only the item of this wheel */

void CCcPopupTyre_SetPressure(int param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
    CWodItem_SetAttribute(param_1 + 1000,0);
    CWodItem_SetAttribute(param_1 + 0x4f8,0x4000);
    CWodItem_SetAttribute(param_1 + 0x608,0x4000);
    CWodItem_SetAttribute(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 1000;
  }
  else if (param_2 == 1) {
    CWodItem_SetAttribute(param_1 + 0x4f8,0);
    CWodItem_SetAttribute(param_1 + 1000,0x4000);
    CWodItem_SetAttribute(param_1 + 0x608,0x4000);
    CWodItem_SetAttribute(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 0x4f8;
  }
  else if (param_2 < 3) {
    CWodItem_SetAttribute(param_1 + 0x608,0);
    CWodItem_SetAttribute(param_1 + 1000,0x4000);
    CWodItem_SetAttribute(param_1 + 0x4f8,0x4000);
    CWodItem_SetAttribute(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 0x608;
  }
  else if (param_2 == 3) {
    CWodItem_SetAttribute(param_1 + 0x718,0);
    CWodItem_SetAttribute(param_1 + 1000,0x4000);
    CWodItem_SetAttribute(param_1 + 0x4f8,0x4000);
    CWodItem_SetAttribute(param_1 + 0x608,0x4000);
    iVar1 = param_1 + 0x718;
  }
  if (iVar1 == 0) {
    log_critical("assert failed line %d ",0x13c);
  }
  else {
    CWodTextItem_SetText(iVar1,param_3,param_4);
  }
  return;
}


/* ---- disassembly ----
ram:00085658  add -0x10,sp
ram:0008565a  st.w lp,0xc[sp]
ram:0008565e  st.w r27,0x8[sp]
ram:00085662  st.w r28,0x4[sp]
ram:00085666  st.w r29,0x0[sp]
ram:0008566a  mov r6,r29
ram:0008566c  mov r8,r27
ram:0008566e  mov r9,r28
ram:00085670  zxb r28
ram:00085672  mov 0x0,r10
ram:00085674  mov r7,r11
ram:00085676  cmp 0x1,r11
ram:00085678  bc 0x00085684
ram:0008567a  be 0x000856b8
ram:0008567c  cmp 0x3,r11
ram:0008567e  bc 0x000856ec
ram:00085680  be 0x00085720
ram:00085682  br 0x00085752
ram:00085684  LAB_ram_00085684: movea 0x3e8,r29,r6
ram:00085688  mov 0x0,r7
ram:0008568a  jarl 0x00089aea,lp
ram:0008568e  movea 0x4f8,r29,r6
ram:00085692  movea 0x4000,r0,r7
ram:00085696  jarl 0x00089aea,lp
ram:0008569a  movea 0x608,r29,r6
ram:0008569e  movea 0x4000,r0,r7
ram:000856a2  jarl 0x00089aea,lp
ram:000856a6  movea 0x718,r29,r6
ram:000856aa  movea 0x4000,r0,r7
ram:000856ae  jarl 0x00089aea,lp
ram:000856b2  movea 0x3e8,r29,r10
ram:000856b6  br 0x00085752
ram:000856b8  LAB_ram_000856b8: movea 0x4f8,r29,r6
ram:000856bc  mov 0x0,r7
ram:000856be  jarl 0x00089aea,lp
ram:000856c2  movea 0x3e8,r29,r6
ram:000856c6  movea 0x4000,r0,r7
ram:000856ca  jarl 0x00089aea,lp
ram:000856ce  movea 0x608,r29,r6
ram:000856d2  movea 0x4000,r0,r7
ram:000856d6  jarl 0x00089aea,lp
ram:000856da  movea 0x718,r29,r6
ram:000856de  movea 0x4000,r0,r7
ram:000856e2  jarl 0x00089aea,lp
ram:000856e6  movea 0x4f8,r29,r10
ram:000856ea  br 0x00085752
ram:000856ec  LAB_ram_000856ec: movea 0x608,r29,r6
ram:000856f0  mov 0x0,r7
ram:000856f2  jarl 0x00089aea,lp
ram:000856f6  movea 0x3e8,r29,r6
ram:000856fa  movea 0x4000,r0,r7
ram:000856fe  jarl 0x00089aea,lp
ram:00085702  movea 0x4f8,r29,r6
ram:00085706  movea 0x4000,r0,r7
ram:0008570a  jarl 0x00089aea,lp
ram:0008570e  movea 0x718,r29,r6
ram:00085712  movea 0x4000,r0,r7
ram:00085716  jarl 0x00089aea,lp
ram:0008571a  movea 0x608,r29,r10
ram:0008571e  br 0x00085752
ram:00085720  LAB_ram_00085720: movea 0x718,r29,r6
ram:00085724  mov 0x0,r7
ram:00085726  jarl 0x00089aea,lp
ram:0008572a  movea 0x3e8,r29,r6
ram:0008572e  movea 0x4000,r0,r7
ram:00085732  jarl 0x00089aea,lp
ram:00085736  movea 0x4f8,r29,r6
ram:0008573a  movea 0x4000,r0,r7
ram:0008573e  jarl 0x00089aea,lp
ram:00085742  movea 0x608,r29,r6
ram:00085746  movea 0x4000,r0,r7
ram:0008574a  jarl 0x00089aea,lp
ram:0008574e  movea 0x718,r29,r10
ram:00085752  LAB_ram_00085752: cmp r0,r10
ram:00085754  bne 0x00085766
ram:00085756  mov 0xd3a80,r6
ram:0008575c  movea 0x13c,r0,r7
ram:00085760  jarl 0x0002e340,lp
ram:00085764  br 0x00085772
ram:00085766  LAB_ram_00085766: mov r10,r6
ram:00085768  mov r27,r7
ram:0008576a  mov r28,r17
ram:0008576c  mov r17,r8
ram:0008576e  jarl 0x00089ca6,lp
ram:00085772  LAB_ram_00085772: ld.w 0xc[sp],lp
ram:00085776  ld.w 0x0[sp],r29
ram:0008577a  ld.w 0x4[sp],r28
ram:0008577e  ld.w 0x8[sp],r27
ram:00085782  addi 0x10,sp,sp
ram:00085786  jmp [lp]
*/
