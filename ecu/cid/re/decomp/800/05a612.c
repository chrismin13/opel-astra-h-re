// CGraphicalScale_SyncBit0 @ ram:0005a612  (14 bytes)

void CGraphicalScale_SyncBit0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x6c);
  return;
}


/* ---- disassembly ----
ram:0005a612  ld.w 0x6c[r6],r10
ram:0005a616  st.w r10,0x1e8[r6]
ram:0005a61a  st.w r10,0x11c[r6]
ram:0005a61e  jmp [lp]
*/
