// CMainPageCombo_ctor @ ram:00095410  (86 bytes)

/* Constructor */

undefined4 * CMainPageCombo_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x20c), param_1 != (undefined4 *)0x0)) {
    CMainPage_ctor(param_1);
    *param_1 = &CMainPageCombo_vt;
    cxx_vec_new_default(param_1 + 0x3b,0x12,0x10,CMainPageComboItem_ctor);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00095410  add -0x8,sp
ram:00095412  st.w lp,0x4[sp]
ram:00095416  st.w r29,0x0[sp]
ram:0009541a  mov r6,r29
ram:0009541c  cmp r0,r29
ram:0009541e  bne 0x00095430
ram:00095420  movea 0x20c,r0,r6
ram:00095424  jarl 0x000b0a9c,lp
ram:00095428  mov r10,r11
ram:0009542a  mov r11,r29
ram:0009542c  cmp r0,r29
ram:0009542e  be 0x00095456
ram:00095430  LAB_ram_00095430: mov r29,r6
ram:00095432  jarl 0x00093dd6,lp
ram:00095436  mov 0xd6654,r17
ram:0009543c  st.w r17,0x0[r29]
ram:00095440  movea 0xec,r29,r6
ram:00095444  mov 0x95344,r9
ram:0009544a  movea 0x12,r0,r7
ram:0009544e  movea 0x10,r0,r8
ram:00095452  jarl 0x000b070e,lp
ram:00095456  LAB_ram_00095456: mov r29,r11
ram:00095458  mov r11,r10
ram:0009545a  ld.w 0x4[sp],lp
ram:0009545e  ld.w 0x0[sp],r29
ram:00095462  add 0x8,sp
ram:00095464  jmp [lp]
*/
