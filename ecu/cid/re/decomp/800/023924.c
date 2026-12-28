// dpid_18 @ ram:00023924  (54 bytes)

/* All zero: the GID's contrast control does not exist here */

void dpid_18(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  return;
}


/* ---- disassembly ----
ram:00023924  st.b r0,0x0[r6]
ram:00023928  addi 0x1,r6,r17
ram:0002392c  st.b r0,0x0[r17]
ram:00023930  addi 0x2,r6,r16
ram:00023934  st.b r0,0x0[r16]
ram:00023938  addi 0x3,r6,r15
ram:0002393c  st.b r0,0x0[r15]
ram:00023940  addi 0x5,r6,r14
ram:00023944  st.b r0,0x0[r14]
ram:00023948  addi 0x6,r6,r13
ram:0002394c  st.b r0,0x0[r13]
ram:00023950  addi 0x4,r6,r12
ram:00023954  st.b r0,0x0[r12]
ram:00023958  jmp [lp]
*/
