// CGraphicalScale_SyncBit0 @ ram:0005a734  (14 bytes)

void CGraphicalScale_SyncBit0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x6c);
  return;
}


/* ---- disassembly ----
ram:0005a734  ld.w 0x6c[r6],r10
ram:0005a738  st.w r10,0x1e8[r6]
ram:0005a73c  st.w r10,0x11c[r6]
ram:0005a740  jmp [lp]
*/
