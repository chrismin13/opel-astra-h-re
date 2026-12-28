// ClockDate_OnMessage @ ram:000326c4  (40 bytes)

/* Message entry of the clock task, passes to 033644 */

void ClockDate_OnMessage(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  ClockDate_HandleMessage(&clock_object,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000326c4  add -0x4,sp
ram:000326c6  st.w lp,0x0[sp]
ram:000326ca  mov r6,r11
ram:000326cc  mov r7,r12
ram:000326ce  mov r8,r10
ram:000326d0  zxb r10
ram:000326d2  mov r11,r7
ram:000326d4  mov r12,r8
ram:000326d6  mov r10,r17
ram:000326d8  mov r17,r9
ram:000326da  mov 0x1084758,r6
ram:000326e0  jarl 0x00032bee,lp
ram:000326e4  ld.w 0x0[sp],lp
ram:000326e8  add 0x4,sp
ram:000326ea  jmp [lp]
*/
