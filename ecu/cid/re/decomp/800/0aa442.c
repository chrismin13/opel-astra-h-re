// task_init_saved_registers @ ram:000aa442  (34 bytes)

/* Puts the start values of r22-r29 on a new stack */

void task_init_saved_registers(int param_1)

{
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  
  *(undefined4 *)(param_1 + -4) = unaff_r22;
  *(undefined4 *)(param_1 + -8) = unaff_r23;
  *(undefined4 *)(param_1 + -0xc) = unaff_r24;
  *(undefined4 *)(param_1 + -0x14) = unaff_r25;
  *(undefined4 *)(param_1 + -0x18) = unaff_r26;
  *(undefined4 *)(param_1 + -0x1c) = unaff_r27;
  *(undefined4 *)(param_1 + -0x20) = unaff_r28;
  *(undefined4 *)(param_1 + -0x24) = unaff_r29;
  return;
}


/* ---- disassembly ----
ram:000aa442  st.w r22,-0x4[r6]
ram:000aa446  st.w r23,-0x8[r6]
ram:000aa44a  st.w r24,-0xc[r6]
ram:000aa44e  st.w r25,-0x14[r6]
ram:000aa452  st.w r26,-0x18[r6]
ram:000aa456  st.w r27,-0x1c[r6]
ram:000aa45a  st.w r28,-0x20[r6]
ram:000aa45e  st.w r29,-0x24[r6]
ram:000aa462  jmp [lp]
*/
