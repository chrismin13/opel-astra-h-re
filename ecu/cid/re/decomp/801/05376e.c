// CList_OnRestTimer @ ram:0005376e  (72 bytes)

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
ram:0005376e  add -0x8,sp
ram:00053770  st.w lp,0x4[sp]
ram:00053774  st.w r29,0x0[sp]
ram:00053778  mov r6,r29
ram:0005377a  movhi 0x108,r0,r6
ram:0005377e  ld.w 0x410[r6],r6
ram:00053782  mov 0x8,r7
ram:00053784  jarl 0x0002e1d4,lp
ram:00053788  mov 0xc911c,r6
ram:0005378e  jarl 0x0002e230,lp
ram:00053792  ld.bu 0xd6[r29],r17
ram:00053796  cmp r0,r17
ram:00053798  be 0x000537aa
ram:0005379a  mov r29,r6
ram:0005379c  movea 0xc0,r0,r7
ram:000537a0  jarl 0x00053674,lp
ram:000537a4  mov 0x1,r16
ram:000537a6  st.b r16,0xde[r29]
ram:000537aa  LAB_ram_000537aa: ld.w 0x0[sp],r29
ram:000537ae  ld.w 0x4[sp],lp
ram:000537b2  add 0x8,sp
ram:000537b4  jmp [lp]
*/
