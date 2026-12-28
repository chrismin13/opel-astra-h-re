// CMenuCtrlPanel_Expand @ ram:0005595e  (106 bytes)

/* wide form (template 1xx) and new collapse timer */

void CMenuCtrlPanel_Expand(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x69c) = 0;
  uVar1 = (int)*(short *)(param_1 + 0x18a) & 0x2c0U | 0x100;
  if (((int)*(short *)(param_1 + 0x18a) & 7U) != 0) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = Tpl_MenuLayout(&g_template_db,uVar1);
  *(undefined4 *)(param_1 + 0x184) = uVar2;
  CMenuCtrlPanel_StartCollapse(param_1);
  CMenuCtrlPanel_SetMarks(param_1);
  CMenuCtrlPanel_ApplyLayout(param_1);
  CMenuCtrlPanel_UpdatePage(param_1);
  CMenuCtrlPanel_SetItemStyle(param_1,0x400 < *(ushort *)(param_1 + 0x69e));
  return;
}


/* ---- disassembly ----
ram:0005595e  add -0x8,sp
ram:00055960  st.w lp,0x4[sp]
ram:00055964  st.w r29,0x0[sp]
ram:00055968  mov r6,r29
ram:0005596a  ld.h 0x18a[r29],r17
ram:0005596e  st.b r0,0x69c[r29]
ram:00055972  andi 0x2c0,r17,r7
ram:00055976  ori 0x100,r7,r7
ram:0005597a  andi 0x7,r17,r11
ram:0005597e  be 0x00055984
ram:00055980  add 0x1,r7
ram:00055982  zxh r7
ram:00055984  LAB_ram_00055984: mov 0x10a9004,r6
ram:0005598a  jarl 0x0005d6b4,lp
ram:0005598e  st.w r10,0x184[r29]
ram:00055992  mov r29,r6
ram:00055994  jarl 0x00055526,lp
ram:00055998  mov r29,r6
ram:0005599a  jarl 0x00055362,lp
ram:0005599e  mov r29,r6
ram:000559a0  jarl 0x00055444,lp
ram:000559a4  mov r29,r6
ram:000559a6  jarl 0x0005531e,lp
ram:000559aa  ld.hu 0x69e[r29],r14
ram:000559ae  mov r29,r6
ram:000559b0  addi -0x401,r14,r0
ram:000559b4  setfc r7
ram:000559b8  jarl 0x000555b6,lp
ram:000559bc  ld.w 0x0[sp],r29
ram:000559c0  ld.w 0x4[sp],lp
ram:000559c4  add 0x8,sp
ram:000559c6  jmp [lp]
*/
