// Gateway_MarkFrame @ ram:0009e714  (26 bytes)

/* Frame has news */

void Gateway_MarkFrame(short param_1)

{
  (&gw_handlers)[param_1 * 0xc] = 1;
  return;
}


/* ---- disassembly ----
ram:0009e714  mov r6,r17
ram:0009e716  sxh r17
ram:0009e718  mulhi 0xc,r17,r16
ram:0009e71c  mov 0x10c2308,r14
ram:0009e722  mov r16,r15
ram:0009e724  add r14,r15
ram:0009e726  mov 0x1,r13
ram:0009e728  st.b r13,0x0[r15]
ram:0009e72c  jmp [lp]
*/
