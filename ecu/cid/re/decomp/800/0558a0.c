// CMenuCtrlPanel_Collapse @ ram:000558a0  (108 bytes)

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
ram:000558a0  add -0x8,sp
ram:000558a2  st.w lp,0x4[sp]
ram:000558a6  st.w r29,0x0[sp]
ram:000558aa  mov r6,r29
ram:000558ac  ld.h 0x18a[r29],r16
ram:000558b0  mov 0x1,r17
ram:000558b2  st.b r17,0x69c[r29]
ram:000558b6  mov 0x10a9004,r6
ram:000558bc  andi 0x7,r16,r15
ram:000558c0  be 0x000558ca
ram:000558c2  mov 0x1,r7
ram:000558c4  jarl 0x0005d6b4,lp
ram:000558c8  br 0x000558d0
ram:000558ca  LAB_ram_000558ca: mov 0x0,r7
ram:000558cc  jarl 0x0005d6b4,lp
ram:000558d0  LAB_ram_000558d0: st.w r10,0x184[r29]
ram:000558d4  movea 0x6a0,r29,r6
ram:000558d8  jarl 0x0003858c,lp
ram:000558dc  mov r29,r6
ram:000558de  jarl 0x00055362,lp
ram:000558e2  mov r29,r6
ram:000558e4  jarl 0x00055444,lp
ram:000558e8  mov r29,r6
ram:000558ea  jarl 0x0005531e,lp
ram:000558ee  ld.hu 0x69e[r29],r11
ram:000558f2  mov r29,r6
ram:000558f4  addi -0x401,r11,r0
ram:000558f8  setfc r7
ram:000558fc  jarl 0x000555b6,lp
ram:00055900  ld.w 0x0[sp],r29
ram:00055904  ld.w 0x4[sp],lp
ram:00055908  add 0x8,sp
ram:0005590a  jmp [lp]
*/
