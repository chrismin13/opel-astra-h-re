// CMainPageCombo_ctor @ ram:0009481e  (86 bytes)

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
ram:0009481e  add -0x8,sp
ram:00094820  st.w lp,0x4[sp]
ram:00094824  st.w r29,0x0[sp]
ram:00094828  mov r6,r29
ram:0009482a  cmp r0,r29
ram:0009482c  bne 0x0009483e
ram:0009482e  movea 0x20c,r0,r6
ram:00094832  jarl 0x000afbec,lp
ram:00094836  mov r10,r11
ram:00094838  mov r11,r29
ram:0009483a  cmp r0,r29
ram:0009483c  be 0x00094864
ram:0009483e  LAB_ram_0009483e: mov r29,r6
ram:00094840  jarl 0x00093328,lp
ram:00094844  mov 0xd54c4,r17
ram:0009484a  st.w r17,0x0[r29]
ram:0009484e  movea 0xec,r29,r6
ram:00094852  mov 0x94752,r9
ram:00094858  movea 0x12,r0,r7
ram:0009485c  movea 0x10,r0,r8
ram:00094860  jarl 0x000af85e,lp
ram:00094864  LAB_ram_00094864: mov r29,r11
ram:00094866  mov r11,r10
ram:00094868  ld.w 0x4[sp],lp
ram:0009486c  ld.w 0x0[sp],r29
ram:00094870  add 0x8,sp
ram:00094872  jmp [lp]
*/
