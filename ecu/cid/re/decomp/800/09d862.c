// Gateway_MarkFrame @ ram:0009d862  (26 bytes)

/* Frame has news */

void Gateway_MarkFrame(short param_1)

{
  (&gw_handlers)[param_1 * 0xc] = 1;
  return;
}


/* ---- disassembly ----
ram:0009d862  mov r6,r17
ram:0009d864  sxh r17
ram:0009d866  mulhi 0xc,r17,r16
ram:0009d86a  mov 0x10c19e0,r14
ram:0009d870  mov r16,r15
ram:0009d872  add r14,r15
ram:0009d874  mov 0x1,r13
ram:0009d876  st.b r13,0x0[r15]
ram:0009d87a  jmp [lp]
*/
