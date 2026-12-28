// CNaviPictogram_BarVisible @ ram:00056978  (12 bytes)

bool CNaviPictogram_BarVisible(int param_1)

{
  return *(char *)(param_1 + 0x82) != '\0';
}


/* ---- disassembly ----
ram:00056978  ld.bu 0x82[r6],r16
ram:0005697c  cmp r0,r16
ram:0005697e  setfne r10
ram:00056982  jmp [lp]
*/
