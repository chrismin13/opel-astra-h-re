// CDisplayManager_OnPaintTimer @ ram:0004e340  (40 bytes)

/* paints, then starts itself again after 30 ms */

void CDisplayManager_OnPaintTimer(void)

{
  undefined4 uVar1;
  
  uVar1 = CDisplayManager_Get();
  CDisplayManager_Paint(uVar1);
  TimerObj_start(&DAT_ram_010a58d0,0x1e,0);
  return;
}


/* ---- disassembly ----
ram:0004e340  add -0x4,sp
ram:0004e342  st.w lp,0x0[sp]
ram:0004e346  jarl 0x0004e2ea,lp
ram:0004e34a  mov r10,r6
ram:0004e34c  jarl 0x0004da88,lp
ram:0004e350  mov 0x10a58d0,r6
ram:0004e356  movea 0x1e,r0,r7
ram:0004e35a  mov 0x0,r8
ram:0004e35c  jarl 0x00038540,lp
ram:0004e360  ld.w 0x0[sp],lp
ram:0004e364  add 0x4,sp
ram:0004e366  jmp [lp]
*/
