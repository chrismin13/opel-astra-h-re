// OAT_GetInputSignalsOk @ ram:00076568  (82 bytes)

/* Outside temperature signal valid */

undefined1 OAT_GetInputSignalsOk(int param_1)

{
  undefined1 uVar1;
  
  log_begin(0xf,0x20);
  log_printf("OAT::GetInputSignalsOk()+++\n");
  uVar1 = CInputOutsideTemp_IsOk(param_1 + 0x90);
  log_begin(0xf,0x20);
  log_printf("OAT::GetInputSignalsOk()---\n");
  return uVar1;
}


/* ---- disassembly ----
ram:00076568  add -0x8,sp
ram:0007656a  st.w lp,0x4[sp]
ram:0007656e  st.w r29,0x0[sp]
ram:00076572  mov r6,r29
ram:00076574  mov 0xf,r6
ram:00076576  movea 0x20,r0,r7
ram:0007657a  jarl 0x0002e1e8,lp
ram:0007657e  mov 0xd1164,r6
ram:00076584  jarl 0x0002e230,lp
ram:00076588  movea 0x90,r29,r6
ram:0007658c  jarl 0x0007a872,lp
ram:00076590  mov r10,r29
ram:00076592  mov 0xf,r6
ram:00076594  movea 0x20,r0,r7
ram:00076598  jarl 0x0002e1e8,lp
ram:0007659c  mov 0xd1184,r6
ram:000765a2  jarl 0x0002e230,lp
ram:000765a6  mov r29,r17
ram:000765a8  mov r17,r11
ram:000765aa  zxb r11
ram:000765ac  mov r11,r10
ram:000765ae  ld.w 0x4[sp],lp
ram:000765b2  ld.w 0x0[sp],r29
ram:000765b6  add 0x8,sp
ram:000765b8  jmp [lp]
*/
