// CDisplayManager_Invalidate @ ram:0004e944  (32 bytes)

/* everything is painted at the next paint tick */

void CDisplayManager_Invalidate(int param_1)

{
  if (*(char *)(param_1 + 0x15c10) != '\0') {
    DAT_ram_01080860 = 1;
    DAT_ram_01080861 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0004e944  movhi 0x1,r6,r18
ram:0004e948  ld.bu 0x5c10[r18],r17
ram:0004e94c  cmp r0,r17
ram:0004e94e  be 0x0004e962
ram:0004e950  mov 0x1,r16
ram:0004e952  movhi 0x108,r0,r1
ram:0004e956  st.b r16,0x860[r1]
ram:0004e95a  movhi 0x108,r0,r1
ram:0004e95e  st.b r16,0x861[r1]
ram:0004e962  LAB_ram_0004e962: jmp [lp]
*/
