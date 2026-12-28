// CPopupCtrlPanel_OnHide @ ram:00058490  (94 bytes)

/* focus back to the page or menu below */

void CPopupCtrlPanel_OnHide(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x188) = 0;
  iVar1 = CDisplayManager_Get();
  iVar2 = CDisplayManager_Get();
  iVar1 = CPanelMgr_PanelByNo(iVar1 + 0x15c14,((int)*(short *)(iVar2 + 0x15f2e) & 0x38U) >> 3);
  (**(code **)(*(int *)(iVar1 + 0x2c) + 0x34))(*(short *)(*(int *)(iVar1 + 0x2c) + 0x30) + iVar1);
  return;
}


/* ---- disassembly ----
ram:00058490  add -0x8,sp
ram:00058492  st.w lp,0x4[sp]
ram:00058496  st.w r29,0x0[sp]
ram:0005849a  st.b r0,0x188[r6]
ram:0005849e  jarl 0x0004e2ea,lp
ram:000584a2  mov r10,r29
ram:000584a4  jarl 0x0004e2ea,lp
ram:000584a8  movhi 0x1,r10,r10
ram:000584ac  movea 0x5c14,r10,r10
ram:000584b0  ld.h 0x31a[r10],r17
ram:000584b4  movhi 0x1,r29,r6
ram:000584b8  movea 0x5c14,r6,r6
ram:000584bc  andi 0x38,r17,r7
ram:000584c0  shr 0x3,r7
ram:000584c2  zxb r7
ram:000584c4  jarl 0x0004d362,lp
ram:000584c8  mov r10,r12
ram:000584ca  ld.w 0x2c[r12],r11
ram:000584ce  ld.h 0x30[r11],r10
ram:000584d2  ld.w 0x34[r11],r17
ram:000584d6  mov 0x584e2,lp
ram:000584dc  mov r10,r6
ram:000584de  add r12,r6
ram:000584e0  jmp [r17]
ram:000584e2  ld.w 0x0[sp],r29
ram:000584e6  ld.w 0x4[sp],lp
ram:000584ea  add 0x8,sp
ram:000584ec  jmp [lp]
*/
