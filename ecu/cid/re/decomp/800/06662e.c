// CSubPanel_Create @ ram:0006662e  (106 bytes)

/* places the window: x, y, w, h, flags, parent */

void CSubPanel_Create(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  CSubPanelBase_Create(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,0);
  iVar2 = CDisplayManager_Get();
  uVar1 = CMenuPanel_TitleItem_copy_g(iVar2 + 0x15da4);
  uVar3 = CCtrlPanel_Item(iVar2 + 0x15da4,uVar1);
  CWnd_InsertBefore(param_1,uVar3);
  return;
}


/* ---- disassembly ----
ram:0006662e  addi -0x18,sp,sp
ram:00066632  st.w lp,0x14[sp]
ram:00066636  st.w r29,0xc[sp]
ram:0006663a  sxh r7
ram:0006663c  sxh r8
ram:0006663e  ld.hu 0x18[sp],r14
ram:00066642  zxh r9
ram:00066644  ld.bu 0x1c[sp],r13
ram:00066648  st.w r28,0x10[sp]
ram:0006664c  mov r6,r28
ram:0006664e  st.w r14,0x0[sp]
ram:00066652  st.w r13,0x4[sp]
ram:00066656  st.w r0,0x8[sp]
ram:0006665a  jarl 0x0006655c,lp
ram:0006665e  jarl 0x0004e1e0,lp
ram:00066662  movhi 0x1,r10,r10
ram:00066666  movea 0x5c14,r10,r10
ram:0006666a  movea 0x190,r10,r29
ram:0006666e  mov r29,r6
ram:00066670  jarl 0x0006662a,lp
ram:00066674  mov r10,r7
ram:00066676  zxb r7
ram:00066678  mov r29,r6
ram:0006667a  jarl 0x0004c010,lp
ram:0006667e  mov r28,r6
ram:00066680  mov r10,r7
ram:00066682  jarl 0x00066f8a,lp
ram:00066686  ld.w 0x10[sp],r28
ram:0006668a  ld.w 0xc[sp],r29
ram:0006668e  ld.w 0x14[sp],lp
ram:00066692  addi 0x18,sp,sp
ram:00066696  jmp [lp]
*/
