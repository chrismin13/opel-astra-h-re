// dpid_14_empty @ ram:00040456  (54 bytes)

/* All zero (GID: LCD temperatures) */

void dpid_14_empty(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:00040456  st.b r0,0x0[r6]
ram:0004045a  addi 0x1,r6,r17
ram:0004045e  st.b r0,0x0[r17]
ram:00040462  addi 0x2,r6,r16
ram:00040466  st.b r0,0x0[r16]
ram:0004046a  addi 0x3,r6,r15
ram:0004046e  st.b r0,0x0[r15]
ram:00040472  addi 0x4,r6,r14
ram:00040476  st.b r0,0x0[r14]
ram:0004047a  addi 0x5,r6,r13
ram:0004047e  st.b r0,0x0[r13]
ram:00040482  addi 0x6,r6,r12
ram:00040486  st.b r0,0x0[r12]
ram:0004048a  jmp [lp]
*/
