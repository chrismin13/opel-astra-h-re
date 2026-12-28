// diag2_tp_send @ ram:00041f6e  (26 bytes)

/* Longer answer through ISO-TP */

void diag2_tp_send(undefined4 param_1,undefined4 param_2)

{
  tp_send(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00041f6e  add -0x4,sp
ram:00041f70  st.w lp,0x0[sp]
ram:00041f74  mov r6,r10
ram:00041f76  mov r7,r11
ram:00041f78  mov r10,r6
ram:00041f7a  mov r11,r7
ram:00041f7c  jarl 0x00022b06,lp
ram:00041f80  ld.w 0x0[sp],lp
ram:00041f84  add 0x4,sp
ram:00041f86  jmp [lp]
*/
