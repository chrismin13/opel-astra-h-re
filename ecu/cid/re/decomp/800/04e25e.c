// CDisplayManager_GetLog @ ram:0004e25e  (10 bytes)

/* Log module */

undefined4 CDisplayManager_GetLog(void)

{
  return DAT_ram_0108e154;
}


/* ---- disassembly ----
ram:0004e25e  movhi 0x109,r0,r10
ram:0004e262  ld.w -0x1eac[r10],r10
ram:0004e266  jmp [lp]
*/
