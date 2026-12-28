// rx_ms_69b_ind @ ram:000178e4  (78 bytes)

/* MS-CAN 69B received: signals valid, tells the application */

void rx_ms_69b_ind(void)

{
  DAT_ram_010d54dd = DAT_ram_010d54dd | 0xf;
  DAT_ram_010d54f4 = DAT_ram_010d54f4 | 0xf;
  hmi_on_69b();
  return;
}


/* ---- disassembly ----
ram:000178e4  add -0x8,sp
ram:000178e6  st.w lp,0x4[sp]
ram:000178ea  st.w r29,0x0[sp]
ram:000178ee  mov r6,r29
ram:000178f0  zxh r29
ram:000178f2  mov 0x10d54db,r16
ram:000178f8  addi 0x2,r16,r17
ram:000178fc  ld.bu 0x0[r17],r15
ram:00017900  ori 0xf,r15,r15
ram:00017904  st.b r15,0x0[r17]
ram:00017908  mov 0x10d54f2,r13
ram:0001790e  addi 0x2,r13,r14
ram:00017912  ld.bu 0x0[r14],r12
ram:00017916  ori 0xf,r12,r12
ram:0001791a  st.b r12,0x0[r14]
ram:0001791e  jarl 0x00026920,lp
ram:00017922  mov r29,r6
ram:00017924  mov r6,r29
ram:00017926  ld.w 0x4[sp],lp
ram:0001792a  ld.w 0x0[sp],r29
ram:0001792e  add 0x8,sp
ram:00017930  jmp [lp]
*/
