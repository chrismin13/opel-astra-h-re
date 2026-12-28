// tp_free_buffer @ ram:00022ada  (44 bytes)

/* ISO-TP: gives the buffer back */

void tp_free_buffer(int param_1)

{
  irq_disable();
  *(undefined2 *)(param_1 + 2) = 0xffff;
  irq_enable_if_task();
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}


/* ---- disassembly ----
ram:00022ada  add -0x8,sp
ram:00022adc  st.w lp,0x4[sp]
ram:00022ae0  st.w r29,0x0[sp]
ram:00022ae4  mov r6,r29
ram:00022ae6  jarl 0x000aa4d8,lp
ram:00022aea  ori 0xffff,r0,r17
ram:00022aee  st.h r17,0x2[r29]
ram:00022af2  jarl 0x000aa4ee,lp
ram:00022af6  st.b r0,0xf[r29]
ram:00022afa  ld.w 0x4[sp],lp
ram:00022afe  ld.w 0x0[sp],r29
ram:00022b02  add 0x8,sp
ram:00022b04  jmp [lp]
*/
