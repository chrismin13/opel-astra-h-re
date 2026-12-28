// dpid_15_empty @ ram:00040508  (54 bytes)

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
ram:00040508  st.b r0,0x0[r6]
ram:0004050c  addi 0x1,r6,r17
ram:00040510  st.b r0,0x0[r17]
ram:00040514  addi 0x2,r6,r16
ram:00040518  st.b r0,0x0[r16]
ram:0004051c  addi 0x3,r6,r15
ram:00040520  st.b r0,0x0[r15]
ram:00040524  addi 0x4,r6,r14
ram:00040528  st.b r0,0x0[r14]
ram:0004052c  addi 0x5,r6,r13
ram:00040530  st.b r0,0x0[r13]
ram:00040534  addi 0x6,r6,r12
ram:00040538  st.b r0,0x0[r12]
ram:0004053c  jmp [lp]
*/
