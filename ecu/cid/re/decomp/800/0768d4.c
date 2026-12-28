// CIceWarningPopup_BuildUpdate @ ram:000768d4  (228 bytes)

/* Refreshes text and temperature; repeats the attention tone item every 2000 ms; inferred: read in
   the code, not tried in the emulator */

uint CIceWarningPopup_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  CWodTextItem_SetTextId(param_1 + 0x1b4,0x28);
  iVar1 = FuBC_get();
  iVar1 = *(int *)(iVar1 + 0x1a0);
  iVar2 = FuBC_get();
  uVar3 = CBcFunction_GetTextLength(*(undefined4 *)(iVar2 + 0x1a0));
  CWodTextItem_SetText(param_1 + 0x2c4,iVar1 + 0x14,uVar3);
  iVar1 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar4 = 0;
    if ((*(uint *)(param_1 + 0x90) <= DAT_ram_010d3fac) && (param_2 != 8)) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 2000;
      uVar4 = CWodToneItem_Build(param_1 + 0x3d4,7,param_4);
      uVar4 = uVar4 & 0xffff;
    }
  }
  else {
    iVar2 = CWodToneItem_Build(param_1 + 0x3d4,7,iVar1 + param_4);
    uVar4 = iVar1 + iVar2 & 0xffff;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000768d4  addi -0x18,sp,sp
ram:000768d8  st.w lp,0x14[sp]
ram:000768dc  st.w r25,0x10[sp]
ram:000768e0  st.w r26,0xc[sp]
ram:000768e4  st.w r27,0x8[sp]
ram:000768e8  st.w r28,0x4[sp]
ram:000768ec  st.w r29,0x0[sp]
ram:000768f0  mov r6,r28
ram:000768f2  mov r7,r26
ram:000768f4  mov r8,r29
ram:000768f6  zxb r29
ram:000768f8  mov r9,r27
ram:000768fa  movea 0x1b4,r28,r6
ram:000768fe  movea 0x28,r0,r7
ram:00076902  jarl 0x00089d62,lp
ram:00076906  jarl 0x00071a1c,lp
ram:0007690a  ld.w 0x1a0[r10],r10
ram:0007690e  mov r10,r25
ram:00076910  jarl 0x00071a1c,lp
ram:00076914  ld.w 0x1a0[r10],r10
ram:00076918  mov r10,r6
ram:0007691a  jarl 0x0006f7e0,lp
ram:0007691e  movea 0x2c4,r28,r6
ram:00076922  movea 0x14,r25,r7
ram:00076926  mov r10,r8
ram:00076928  jarl 0x00089ca6,lp
ram:0007692c  mov r28,r6
ram:0007692e  mov r26,r7
ram:00076930  mov r29,r17
ram:00076932  mov r17,r8
ram:00076934  mov r27,r9
ram:00076936  jarl 0x0008d6e2,lp
ram:0007693a  mov r10,r11
ram:0007693c  mov r11,r29
ram:0007693e  mov r29,r16
ram:00076940  cmp r0,r16
ram:00076942  bnh 0x0007695c
ram:00076944  movea 0x3d4,r28,r6
ram:00076948  mov r29,r15
ram:0007694a  add r27,r15
ram:0007694c  mov r15,r8
ram:0007694e  mov 0x7,r7
ram:00076950  jarl 0x0008a828,lp
ram:00076954  mov r10,r11
ram:00076956  add r11,r29
ram:00076958  zxh r29
ram:0007695a  br 0x00076992
ram:0007695c  LAB_ram_0007695c: movhi 0x10d,r0,r14
ram:00076960  ld.w 0x3fac[r14],r14
ram:00076964  ld.w 0x90[r28],r13
ram:00076968  cmp r14,r13
ram:0007696a  bh 0x00076992
ram:0007696c  cmp 0x8,r26
ram:0007696e  be 0x00076992
ram:00076970  ld.w 0x90[r28],r12
ram:00076974  addi 0x7d0,r12,r12
ram:00076978  st.w r12,0x90[r28]
ram:0007697c  movea 0x3d4,r28,r6
ram:00076980  mov r29,r11
ram:00076982  add r27,r11
ram:00076984  mov r11,r8
ram:00076986  mov 0x7,r7
ram:00076988  jarl 0x0008a828,lp
ram:0007698c  mov r10,r11
ram:0007698e  add r11,r29
ram:00076990  zxh r29
ram:00076992  LAB_ram_00076992: mov r29,r10
ram:00076994  mov r10,r11
ram:00076996  zxh r11
ram:00076998  mov r11,r10
ram:0007699a  ld.w 0x14[sp],lp
ram:0007699e  ld.w 0x0[sp],r29
ram:000769a2  ld.w 0x4[sp],r28
ram:000769a6  ld.w 0x8[sp],r27
ram:000769aa  ld.w 0xc[sp],r26
ram:000769ae  ld.w 0x10[sp],r25
ram:000769b2  addi 0x18,sp,sp
ram:000769b6  jmp [lp]
*/
