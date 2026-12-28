// diag2_tp_send @ ram:00041e94  (26 bytes)

/* Longer answer through ISO-TP */

void diag2_tp_send(undefined4 param_1,undefined4 param_2)

{
  tp_send(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00041e94  add -0x4,sp
ram:00041e96  st.w lp,0x0[sp]
ram:00041e9a  mov r6,r10
ram:00041e9c  mov r7,r11
ram:00041e9e  mov r10,r6
ram:00041ea0  mov r11,r7
ram:00041ea2  jarl 0x00022b06,lp
ram:00041ea6  ld.w 0x0[sp],lp
ram:00041eaa  add 0x4,sp
ram:00041eac  jmp [lp]
*/
