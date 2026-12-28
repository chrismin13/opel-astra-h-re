// CBcTimer_LimitRollover @ ram:0007dd34  (24 bytes)

/* Back to 0 after 86399999 s (999 days) */

void CBcTimer_LimitRollover(undefined4 param_1,uint *param_2)

{
  if ((param_2 != (uint *)0x0) && (86399999 < *param_2)) {
    *param_2 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007dd34  cmp r0,r7
ram:0007dd36  be 0x0007dd4a
ram:0007dd38  mov 0x5265c00,r17
ram:0007dd3e  ld.w 0x0[r7],r16
ram:0007dd42  cmp r17,r16
ram:0007dd44  bc 0x0007dd4a
ram:0007dd46  st.w r0,0x0[r7]
ram:0007dd4a  LAB_ram_0007dd4a: jmp [lp]
*/
