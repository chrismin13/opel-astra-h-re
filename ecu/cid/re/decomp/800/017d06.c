// rx_ms_46b_ind @ ram:00017d06  (48 bytes)

/* MS-CAN 46B received: signals valid, tells the application */

void rx_ms_46b_ind(void)

{
  DAT_ram_010d4bbc = DAT_ram_010d4bbc | 3;
  DAT_ram_010d4bd3 = DAT_ram_010d4bd3 | 3;
  return;
}


/* ---- disassembly ----
ram:00017d06  zxh r6
ram:00017d08  mov 0x10d4bb3,r16
ram:00017d0e  addi 0x9,r16,r17
ram:00017d12  ld.bu 0x0[r17],r15
ram:00017d16  ori 0x3,r15,r15
ram:00017d1a  st.b r15,0x0[r17]
ram:00017d1e  mov 0x10d4bca,r13
ram:00017d24  addi 0x9,r13,r14
ram:00017d28  ld.bu 0x0[r14],r12
ram:00017d2c  ori 0x3,r12,r12
ram:00017d30  st.b r12,0x0[r14]
ram:00017d34  jmp [lp]
*/
