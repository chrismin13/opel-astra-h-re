// CWodList_SetVisibleRows @ ram:0008bed4  (30 bytes)

/* 0-11, otherwise 6 */

void CWodList_SetVisibleRows(int param_1,undefined1 param_2)

{
  if (*(byte *)(param_1 + 0x366e) < 0xb) {
    *(undefined1 *)(param_1 + 0x366e) = param_2;
  }
  else {
    *(undefined1 *)(param_1 + 0x366e) = 6;
  }
  *(undefined1 *)(param_1 + 0x3663) = 1;
  return;
}


/* ---- disassembly ----
ram:0008bed4  zxb r7
ram:0008bed6  ld.bu 0x366e[r6],r17
ram:0008beda  cmp 0xa,r17
ram:0008bedc  bh 0x0008bee4
ram:0008bede  st.b r7,0x366e[r6]
ram:0008bee2  br 0x0008beea
ram:0008bee4  LAB_ram_0008bee4: mov 0x6,r16
ram:0008bee6  st.b r16,0x366e[r6]
ram:0008beea  LAB_ram_0008beea: mov 0x1,r15
ram:0008beec  st.b r15,0x3663[r6]
ram:0008bef0  jmp [lp]
*/
