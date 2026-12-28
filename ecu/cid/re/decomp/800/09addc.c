// CSetIgnitionPage_BuildUpdate @ ram:0009addc  (350 bytes)

/* Refresh with the texts */

uint CSetIgnitionPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == 1) {
    CWodTextItem_SetText(param_1 + 0xcc,0,0);
    CWodTextItem_SetText(param_1 + 0x1dc,0,0);
    CWodTextItem_SetText(param_1 + 0x2ec,0,0);
    CWodTextItem_SetText(param_1 + 0x3fc,0,0);
    CWodTextItem_AppendSpacing(param_1 + 0xcc,1,0xb);
    CWodTextItem_AppendSpacing(param_1 + 0x1dc,1,0xb);
    CWodTextItem_AppendSpacing(param_1 + 0x2ec,1,0xb);
    CWodTextItem_AppendSpacing(param_1 + 0x3fc,1,0xb);
    uVar1 = SettingsDB_Instance();
    iVar2 = SettingsDB_GetIgnitionLogic(uVar1);
    if (iVar2 == 0) {
      CWodTextItem_AppendTextId(param_1 + 0xcc,0x7d);
      CWodTextItem_AppendTextId(param_1 + 0x1dc,0x7e);
      CWodTextItem_AppendTextId(param_1 + 0x2ec,0x7f);
    }
    else {
      CWodTextItem_AppendTextId(param_1 + 0xcc,0x79);
      CWodTextItem_AppendTextId(param_1 + 0x1dc,0x7a);
      CWodTextItem_AppendTextId(param_1 + 0x2ec,0x7b);
      CWodTextItem_AppendTextId(param_1 + 0x3fc,0x7c);
    }
  }
  uVar3 = CWodPage_Build(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = CWodRawItem_Build(param_1 + 0xbc,3,param_3,uVar3 + param_4);
    uVar3 = uVar3 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0xac,3,param_3,uVar3 + param_4);
    uVar3 = uVar3 + iVar2 & 0xffff;
  }
  return uVar3 & 0xffff;
}


/* ---- disassembly ----
ram:0009addc  addi -0x18,sp,sp
ram:0009ade0  st.w lp,0x14[sp]
ram:0009ade4  st.w r25,0x10[sp]
ram:0009ade8  st.w r26,0xc[sp]
ram:0009adec  st.w r27,0x8[sp]
ram:0009adf0  st.w r28,0x4[sp]
ram:0009adf4  st.w r29,0x0[sp]
ram:0009adf8  mov r6,r29
ram:0009adfa  mov r7,r26
ram:0009adfc  mov r8,r27
ram:0009adfe  zxb r27
ram:0009ae00  mov r9,r25
ram:0009ae02  mov 0x0,r28
ram:0009ae04  cmp 0x1,r26
ram:0009ae06  bne 0x0009aecc
ram:0009ae08  movea 0xcc,r29,r6
ram:0009ae0c  mov 0x0,r7
ram:0009ae0e  mov 0x0,r8
ram:0009ae10  jarl 0x00089ca6,lp
ram:0009ae14  movea 0x1dc,r29,r6
ram:0009ae18  mov 0x0,r7
ram:0009ae1a  mov 0x0,r8
ram:0009ae1c  jarl 0x00089ca6,lp
ram:0009ae20  movea 0x2ec,r29,r6
ram:0009ae24  mov 0x0,r7
ram:0009ae26  mov 0x0,r8
ram:0009ae28  jarl 0x00089ca6,lp
ram:0009ae2c  movea 0x3fc,r29,r6
ram:0009ae30  mov 0x0,r7
ram:0009ae32  mov 0x0,r8
ram:0009ae34  jarl 0x00089ca6,lp
ram:0009ae38  movea 0xcc,r29,r6
ram:0009ae3c  mov 0x1,r7
ram:0009ae3e  mov 0xb,r8
ram:0009ae40  jarl 0x0008a1ac,lp
ram:0009ae44  movea 0x1dc,r29,r6
ram:0009ae48  mov 0x1,r7
ram:0009ae4a  mov 0xb,r8
ram:0009ae4c  jarl 0x0008a1ac,lp
ram:0009ae50  movea 0x2ec,r29,r6
ram:0009ae54  mov 0x1,r7
ram:0009ae56  mov 0xb,r8
ram:0009ae58  jarl 0x0008a1ac,lp
ram:0009ae5c  movea 0x3fc,r29,r6
ram:0009ae60  mov 0x1,r7
ram:0009ae62  mov 0xb,r8
ram:0009ae64  jarl 0x0008a1ac,lp
ram:0009ae68  jarl 0x0009cb10,lp
ram:0009ae6c  mov r10,r6
ram:0009ae6e  jarl 0x0009cbec,lp
ram:0009ae72  cmp r0,r10
ram:0009ae74  be 0x0009aea8
ram:0009ae76  movea 0xcc,r29,r6
ram:0009ae7a  movea 0x79,r0,r7
ram:0009ae7e  jarl 0x00089da2,lp
ram:0009ae82  movea 0x1dc,r29,r6
ram:0009ae86  movea 0x7a,r0,r7
ram:0009ae8a  jarl 0x00089da2,lp
ram:0009ae8e  movea 0x2ec,r29,r6
ram:0009ae92  movea 0x7b,r0,r7
ram:0009ae96  jarl 0x00089da2,lp
ram:0009ae9a  movea 0x3fc,r29,r6
ram:0009ae9e  movea 0x7c,r0,r7
ram:0009aea2  jarl 0x00089da2,lp
ram:0009aea6  br 0x0009aecc
ram:0009aea8  LAB_ram_0009aea8: movea 0xcc,r29,r6
ram:0009aeac  movea 0x7d,r0,r7
ram:0009aeb0  jarl 0x00089da2,lp
ram:0009aeb4  movea 0x1dc,r29,r6
ram:0009aeb8  movea 0x7e,r0,r7
ram:0009aebc  jarl 0x00089da2,lp
ram:0009aec0  movea 0x2ec,r29,r6
ram:0009aec4  movea 0x7f,r0,r7
ram:0009aec8  jarl 0x00089da2,lp
ram:0009aecc  LAB_ram_0009aecc: mov r29,r6
ram:0009aece  mov r26,r7
ram:0009aed0  mov r27,r17
ram:0009aed2  mov r17,r8
ram:0009aed4  mov r25,r9
ram:0009aed6  jarl 0x0008d038,lp
ram:0009aeda  mov r10,r11
ram:0009aedc  mov r11,r28
ram:0009aede  cmp 0x3,r26
ram:0009aee0  bne 0x0009af14
ram:0009aee2  movea 0xbc,r29,r6
ram:0009aee6  mov r27,r16
ram:0009aee8  mov r16,r8
ram:0009aeea  mov r28,r15
ram:0009aeec  add r25,r15
ram:0009aeee  mov r15,r9
ram:0009aef0  mov 0x3,r7
ram:0009aef2  jarl 0x00089b22,lp
ram:0009aef6  add r10,r28
ram:0009aef8  zxh r28
ram:0009aefa  movea 0xac,r29,r6
ram:0009aefe  mov r27,r14
ram:0009af00  mov r14,r8
ram:0009af02  mov r28,r13
ram:0009af04  add r25,r13
ram:0009af06  mov r13,r9
ram:0009af08  mov 0x3,r7
ram:0009af0a  jarl 0x00089b22,lp
ram:0009af0e  mov r10,r11
ram:0009af10  add r11,r28
ram:0009af12  zxh r28
ram:0009af14  LAB_ram_0009af14: mov r28,r12
ram:0009af16  mov r12,r11
ram:0009af18  zxh r11
ram:0009af1a  mov r11,r10
ram:0009af1c  ld.w 0x14[sp],lp
ram:0009af20  ld.w 0x0[sp],r29
ram:0009af24  ld.w 0x4[sp],r28
ram:0009af28  ld.w 0x8[sp],r27
ram:0009af2c  ld.w 0xc[sp],r26
ram:0009af30  ld.w 0x10[sp],r25
ram:0009af34  addi 0x18,sp,sp
ram:0009af38  jmp [lp]
*/
