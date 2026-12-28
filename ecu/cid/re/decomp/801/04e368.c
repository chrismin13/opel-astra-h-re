// CDisplayManager_GetLog @ ram:0004e368  (10 bytes)

/* Log module */

undefined4 CDisplayManager_GetLog(void)

{
  return DAT_ram_0108e154;
}


/* ---- disassembly ----
ram:0004e368  movhi 0x109,r0,r10
ram:0004e36c  ld.w -0x1eac[r10],r10
ram:0004e370  jmp [lp]
*/
