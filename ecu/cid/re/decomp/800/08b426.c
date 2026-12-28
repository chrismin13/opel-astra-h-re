// CWodList_SetVisibleRows @ ram:0008b426  (30 bytes)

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
ram:0008b426  zxb r7
ram:0008b428  ld.bu 0x366e[r6],r17
ram:0008b42c  cmp 0xa,r17
ram:0008b42e  bh 0x0008b436
ram:0008b430  st.b r7,0x366e[r6]
ram:0008b434  br 0x0008b43c
ram:0008b436  LAB_ram_0008b436: mov 0x6,r16
ram:0008b438  st.b r16,0x366e[r6]
ram:0008b43c  LAB_ram_0008b43c: mov 0x1,r15
ram:0008b43e  st.b r15,0x3663[r6]
ram:0008b442  jmp [lp]
*/
