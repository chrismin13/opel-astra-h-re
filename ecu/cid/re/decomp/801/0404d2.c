// dpid_14_empty @ ram:000404d2  (54 bytes)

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
ram:000404d2  st.b r0,0x0[r6]
ram:000404d6  addi 0x1,r6,r17
ram:000404da  st.b r0,0x0[r17]
ram:000404de  addi 0x2,r6,r16
ram:000404e2  st.b r0,0x0[r16]
ram:000404e6  addi 0x3,r6,r15
ram:000404ea  st.b r0,0x0[r15]
ram:000404ee  addi 0x4,r6,r14
ram:000404f2  st.b r0,0x0[r14]
ram:000404f6  addi 0x5,r6,r13
ram:000404fa  st.b r0,0x0[r13]
ram:000404fe  addi 0x6,r6,r12
ram:00040502  st.b r0,0x0[r12]
ram:00040506  jmp [lp]
*/
