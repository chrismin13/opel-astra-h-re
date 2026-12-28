// CMenuCtrlPanel_Collapse @ ram:000559c2  (108 bytes)

/* menu shrinks to its narrow form (templates 0/1) */

void CMenuCtrlPanel_Collapse(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x69c) = 1;
  if ((*(ushort *)(param_1 + 0x18a) & 7) == 0) {
    uVar1 = Tpl_MenuLayout(&g_template_db,0);
  }
  else {
    uVar1 = Tpl_MenuLayout(&g_template_db,1);
  }
  *(undefined4 *)(param_1 + 0x184) = uVar1;
  TimerObj_stop(param_1 + 0x6a0);
  CMenuCtrlPanel_SetMarks(param_1);
  CMenuCtrlPanel_ApplyLayout(param_1);
  CMenuCtrlPanel_UpdatePage(param_1);
  CMenuCtrlPanel_SetItemStyle(param_1,0x400 < *(ushort *)(param_1 + 0x69e));
  return;
}


/* ---- disassembly ----
ram:000559c2  add -0x8,sp
ram:000559c4  st.w lp,0x4[sp]
ram:000559c8  st.w r29,0x0[sp]
ram:000559cc  mov r6,r29
ram:000559ce  ld.h 0x18a[r29],r16
ram:000559d2  mov 0x1,r17
ram:000559d4  st.b r17,0x69c[r29]
ram:000559d8  mov 0x10a9130,r6
ram:000559de  andi 0x7,r16,r15
ram:000559e2  be 0x000559ec
ram:000559e4  mov 0x1,r7
ram:000559e6  jarl 0x0005d7d6,lp
ram:000559ea  br 0x000559f2
ram:000559ec  LAB_ram_000559ec: mov 0x0,r7
ram:000559ee  jarl 0x0005d7d6,lp
ram:000559f2  LAB_ram_000559f2: st.w r10,0x184[r29]
ram:000559f6  movea 0x6a0,r29,r6
ram:000559fa  jarl 0x0003859e,lp
ram:000559fe  mov r29,r6
ram:00055a00  jarl 0x00055484,lp
ram:00055a04  mov r29,r6
ram:00055a06  jarl 0x00055566,lp
ram:00055a0a  mov r29,r6
ram:00055a0c  jarl 0x00055440,lp
ram:00055a10  ld.hu 0x69e[r29],r11
ram:00055a14  mov r29,r6
ram:00055a16  addi -0x401,r11,r0
ram:00055a1a  setfc r7
ram:00055a1e  jarl 0x000556d8,lp
ram:00055a22  ld.w 0x0[sp],r29
ram:00055a26  ld.w 0x4[sp],lp
ram:00055a2a  add 0x8,sp
ram:00055a2c  jmp [lp]
*/
