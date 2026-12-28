// CMenuCtrlPanel_Expand @ ram:00055a80  (106 bytes)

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
ram:00055a80  add -0x8,sp
ram:00055a82  st.w lp,0x4[sp]
ram:00055a86  st.w r29,0x0[sp]
ram:00055a8a  mov r6,r29
ram:00055a8c  ld.h 0x18a[r29],r17
ram:00055a90  st.b r0,0x69c[r29]
ram:00055a94  andi 0x2c0,r17,r7
ram:00055a98  ori 0x100,r7,r7
ram:00055a9c  andi 0x7,r17,r11
ram:00055aa0  be 0x00055aa6
ram:00055aa2  add 0x1,r7
ram:00055aa4  zxh r7
ram:00055aa6  LAB_ram_00055aa6: mov 0x10a9130,r6
ram:00055aac  jarl 0x0005d7d6,lp
ram:00055ab0  st.w r10,0x184[r29]
ram:00055ab4  mov r29,r6
ram:00055ab6  jarl 0x00055648,lp
ram:00055aba  mov r29,r6
ram:00055abc  jarl 0x00055484,lp
ram:00055ac0  mov r29,r6
ram:00055ac2  jarl 0x00055566,lp
ram:00055ac6  mov r29,r6
ram:00055ac8  jarl 0x00055440,lp
ram:00055acc  ld.hu 0x69e[r29],r14
ram:00055ad0  mov r29,r6
ram:00055ad2  addi -0x401,r14,r0
ram:00055ad6  setfc r7
ram:00055ada  jarl 0x000556d8,lp
ram:00055ade  ld.w 0x0[sp],r29
ram:00055ae2  ld.w 0x4[sp],lp
ram:00055ae6  add 0x8,sp
ram:00055ae8  jmp [lp]
*/
