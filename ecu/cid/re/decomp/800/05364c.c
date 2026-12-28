// CList_OnRestTimer @ ram:0005364c  (72 bytes)

/* cursor did not move for the set time: 79/C0 */

void CList_OnRestTimer(int param_1)

{
  log_begin_module(DAT_ram_01080410,8);
  log_printf("OnRestoverTimeout()\r\n");
  if (*(char *)(param_1 + 0xd6) != '\0') {
    CList_Report(param_1,0xc0);
    *(undefined1 *)(param_1 + 0xde) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005364c  add -0x8,sp
ram:0005364e  st.w lp,0x4[sp]
ram:00053652  st.w r29,0x0[sp]
ram:00053656  mov r6,r29
ram:00053658  movhi 0x108,r0,r6
ram:0005365c  ld.w 0x410[r6],r6
ram:00053660  mov 0x8,r7
ram:00053662  jarl 0x0002e1c2,lp
ram:00053666  mov 0xc81e0,r6
ram:0005366c  jarl 0x0002e21e,lp
ram:00053670  ld.bu 0xd6[r29],r17
ram:00053674  cmp r0,r17
ram:00053676  be 0x00053688
ram:00053678  mov r29,r6
ram:0005367a  movea 0xc0,r0,r7
ram:0005367e  jarl 0x00053552,lp
ram:00053682  mov 0x1,r16
ram:00053684  st.b r16,0xde[r29]
ram:00053688  LAB_ram_00053688: ld.w 0x0[sp],r29
ram:0005368c  ld.w 0x4[sp],lp
ram:00053690  add 0x8,sp
ram:00053692  jmp [lp]
*/
