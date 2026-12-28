// CPopupCtrlPanel_OnHide @ ram:0005836e  (94 bytes)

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
ram:0005836e  add -0x8,sp
ram:00058370  st.w lp,0x4[sp]
ram:00058374  st.w r29,0x0[sp]
ram:00058378  st.b r0,0x188[r6]
ram:0005837c  jarl 0x0004e1e0,lp
ram:00058380  mov r10,r29
ram:00058382  jarl 0x0004e1e0,lp
ram:00058386  movhi 0x1,r10,r10
ram:0005838a  movea 0x5c14,r10,r10
ram:0005838e  ld.h 0x31a[r10],r17
ram:00058392  movhi 0x1,r29,r6
ram:00058396  movea 0x5c14,r6,r6
ram:0005839a  andi 0x38,r17,r7
ram:0005839e  shr 0x3,r7
ram:000583a0  zxb r7
ram:000583a2  jarl 0x0004d258,lp
ram:000583a6  mov r10,r12
ram:000583a8  ld.w 0x2c[r12],r11
ram:000583ac  ld.h 0x30[r11],r10
ram:000583b0  ld.w 0x34[r11],r17
ram:000583b4  mov 0x583c0,lp
ram:000583ba  mov r10,r6
ram:000583bc  add r12,r6
ram:000583be  jmp [r17]
ram:000583c0  ld.w 0x0[sp],r29
ram:000583c4  ld.w 0x4[sp],lp
ram:000583c8  add 0x8,sp
ram:000583ca  jmp [lp]
*/
