// CCcMon_RemoteBattery_Reset @ ram:00083828  (36 bytes)

/* Keeps the state over ignition off */

void CCcMon_RemoteBattery_Reset(undefined4 param_1)

{
  CCcMon_RemoteBattery_Update(param_1);
  CCcMonitor_Clear(param_1);
  return;
}


/* ---- disassembly ----
ram:00083828  add -0x8,sp
ram:0008382a  st.w lp,0x4[sp]
ram:0008382e  st.w r29,0x0[sp]
ram:00083832  mov r6,r29
ram:00083834  mov r29,r6
ram:00083836  jarl 0x0008384c,lp
ram:0008383a  mov r29,r6
ram:0008383c  jarl 0x000831b0,lp
ram:00083840  ld.w 0x4[sp],lp
ram:00083844  ld.w 0x0[sp],r29
ram:00083848  add 0x8,sp
ram:0008384a  jmp [lp]
*/
