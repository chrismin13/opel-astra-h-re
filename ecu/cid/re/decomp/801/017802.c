// rx_ms_69e_ind @ ram:00017802  (70 bytes)

/* MS-CAN 69E received: signals valid, tells the application */

void rx_ms_69e_ind(void)

{
  DAT_ram_010d54db = DAT_ram_010d54db | 0xf0;
  DAT_ram_010d54f2 = DAT_ram_010d54f2 | 0xf0;
  hmi_on_69e();
  return;
}


/* ---- disassembly ----
ram:00017802  add -0x8,sp
ram:00017804  st.w lp,0x4[sp]
ram:00017808  st.w r29,0x0[sp]
ram:0001780c  mov r6,r29
ram:0001780e  zxh r29
ram:00017810  mov 0x10d54db,r17
ram:00017816  ld.bu 0x0[r17],r16
ram:0001781a  ori 0xf0,r16,r16
ram:0001781e  st.b r16,0x0[r17]
ram:00017822  mov 0x10d54f2,r15
ram:00017828  ld.bu 0x0[r15],r14
ram:0001782c  ori 0xf0,r14,r14
ram:00017830  st.b r14,0x0[r15]
ram:00017834  jarl 0x00026708,lp
ram:00017838  mov r29,r6
ram:0001783a  mov r6,r29
ram:0001783c  ld.w 0x4[sp],lp
ram:00017840  ld.w 0x0[sp],r29
ram:00017844  add 0x8,sp
ram:00017846  jmp [lp]
*/
