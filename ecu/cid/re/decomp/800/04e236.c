// CDisplayManager_OnPaintTimer @ ram:0004e236  (40 bytes)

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
ram:0004e236  add -0x4,sp
ram:0004e238  st.w lp,0x0[sp]
ram:0004e23c  jarl 0x0004e1e0,lp
ram:0004e240  mov r10,r6
ram:0004e242  jarl 0x0004d97e,lp
ram:0004e246  mov 0x10a58d0,r6
ram:0004e24c  movea 0x1e,r0,r7
ram:0004e250  mov 0x0,r8
ram:0004e252  jarl 0x0003852e,lp
ram:0004e256  ld.w 0x0[sp],lp
ram:0004e25a  add 0x4,sp
ram:0004e25c  jmp [lp]
*/
