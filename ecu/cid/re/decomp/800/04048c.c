// dpid_15_empty @ ram:0004048c  (54 bytes)

/* All zero (GID: heater) */

void dpid_15_empty(undefined1 *param_1)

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
ram:0004048c  st.b r0,0x0[r6]
ram:00040490  addi 0x1,r6,r17
ram:00040494  st.b r0,0x0[r17]
ram:00040498  addi 0x2,r6,r16
ram:0004049c  st.b r0,0x0[r16]
ram:000404a0  addi 0x3,r6,r15
ram:000404a4  st.b r0,0x0[r15]
ram:000404a8  addi 0x4,r6,r14
ram:000404ac  st.b r0,0x0[r14]
ram:000404b0  addi 0x5,r6,r13
ram:000404b4  st.b r0,0x0[r13]
ram:000404b8  addi 0x6,r6,r12
ram:000404bc  st.b r0,0x0[r12]
ram:000404c0  jmp [lp]
*/
