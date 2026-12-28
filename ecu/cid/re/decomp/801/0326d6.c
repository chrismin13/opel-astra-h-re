// ClockDate_OnMessage @ ram:000326d6  (40 bytes)

/* Message entry of the clock task, passes to 033644 */

void ClockDate_OnMessage(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  ClockDate_HandleMessage(&clock_object,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000326d6  add -0x4,sp
ram:000326d8  st.w lp,0x0[sp]
ram:000326dc  mov r6,r11
ram:000326de  mov r7,r12
ram:000326e0  mov r8,r10
ram:000326e2  zxb r10
ram:000326e4  mov r11,r7
ram:000326e6  mov r12,r8
ram:000326e8  mov r10,r17
ram:000326ea  mov r17,r9
ram:000326ec  mov 0x1084758,r6
ram:000326f2  jarl 0x00032c00,lp
ram:000326f6  ld.w 0x0[sp],lp
ram:000326fa  add 0x4,sp
ram:000326fc  jmp [lp]
*/
