// task_switch @ ram:000ab314  (80 bytes)

/* Saves the stack pointer of the old task and loads that of the new one */

void task_switch(undefined4 param_1,undefined4 param_2)

{
  __disable_irq();
  *(BADSPACEBASE **)param_2 = register0x0000000c;
  __enable_irq();
  return;
}


/* ---- disassembly ----
ram:000ab314  di
ram:000ab318  st.w sp,0x0[r7]
ram:000ab31c  st.w r22,-0x4[sp]
ram:000ab320  st.w r23,-0x8[sp]
ram:000ab324  st.w r24,-0xc[sp]
ram:000ab328  st.w r25,-0x10[sp]
ram:000ab32c  st.w r26,-0x14[sp]
ram:000ab330  st.w r27,-0x18[sp]
ram:000ab334  st.w r28,-0x1c[sp]
ram:000ab338  st.w r29,-0x20[sp]
ram:000ab33c  mov r6,sp
ram:000ab33e  ld.w -0x4[sp],r22
ram:000ab342  ld.w -0x8[sp],r23
ram:000ab346  ld.w -0xc[sp],r24
ram:000ab34a  ld.w -0x10[sp],r25
ram:000ab34e  ld.w -0x14[sp],r26
ram:000ab352  ld.w -0x18[sp],r27
ram:000ab356  ld.w -0x1c[sp],r28
ram:000ab35a  ld.w -0x20[sp],r29
ram:000ab35e  ei
ram:000ab362  jmp [lp]
*/
