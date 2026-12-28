// task_switch @ ram:000aa464  (80 bytes)

/* Saves the stack pointer of the old task and loads that of the new one */

void task_switch(undefined4 param_1,undefined4 param_2)

{
  __disable_irq();
  *(BADSPACEBASE **)param_2 = register0x0000000c;
  __enable_irq();
  return;
}


/* ---- disassembly ----
ram:000aa464  di
ram:000aa468  st.w sp,0x0[r7]
ram:000aa46c  st.w r22,-0x4[sp]
ram:000aa470  st.w r23,-0x8[sp]
ram:000aa474  st.w r24,-0xc[sp]
ram:000aa478  st.w r25,-0x10[sp]
ram:000aa47c  st.w r26,-0x14[sp]
ram:000aa480  st.w r27,-0x18[sp]
ram:000aa484  st.w r28,-0x1c[sp]
ram:000aa488  st.w r29,-0x20[sp]
ram:000aa48c  mov r6,sp
ram:000aa48e  ld.w -0x4[sp],r22
ram:000aa492  ld.w -0x8[sp],r23
ram:000aa496  ld.w -0xc[sp],r24
ram:000aa49a  ld.w -0x10[sp],r25
ram:000aa49e  ld.w -0x14[sp],r26
ram:000aa4a2  ld.w -0x18[sp],r27
ram:000aa4a6  ld.w -0x1c[sp],r28
ram:000aa4aa  ld.w -0x20[sp],r29
ram:000aa4ae  ei
ram:000aa4b2  jmp [lp]
*/
