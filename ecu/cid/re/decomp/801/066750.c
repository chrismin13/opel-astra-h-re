// CSubPanel_Create @ ram:00066750  (106 bytes)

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
ram:00066750  addi -0x18,sp,sp
ram:00066754  st.w lp,0x14[sp]
ram:00066758  st.w r29,0xc[sp]
ram:0006675c  sxh r7
ram:0006675e  sxh r8
ram:00066760  ld.hu 0x18[sp],r14
ram:00066764  zxh r9
ram:00066766  ld.bu 0x1c[sp],r13
ram:0006676a  st.w r28,0x10[sp]
ram:0006676e  mov r6,r28
ram:00066770  st.w r14,0x0[sp]
ram:00066774  st.w r13,0x4[sp]
ram:00066778  st.w r0,0x8[sp]
ram:0006677c  jarl 0x0006667e,lp
ram:00066780  jarl 0x0004e2ea,lp
ram:00066784  movhi 0x1,r10,r10
ram:00066788  movea 0x5c14,r10,r10
ram:0006678c  movea 0x190,r10,r29
ram:00066790  mov r29,r6
ram:00066792  jarl 0x0006674c,lp
ram:00066796  mov r10,r7
ram:00066798  zxb r7
ram:0006679a  mov r29,r6
ram:0006679c  jarl 0x0004c11a,lp
ram:000667a0  mov r28,r6
ram:000667a2  mov r10,r7
ram:000667a4  jarl 0x000670ac,lp
ram:000667a8  ld.w 0x10[sp],r28
ram:000667ac  ld.w 0xc[sp],r29
ram:000667b0  ld.w 0x14[sp],lp
ram:000667b4  addi 0x18,sp,sp
ram:000667b8  jmp [lp]
*/
