// il_tx_stop @ ram:000109e8  (46 bytes)

/* (channel) Sending off */

void il_tx_stop(int param_1)

{
  if (((&DAT_ram_010d4ba2)[param_1] & 3) != 0) {
    (&DAT_ram_010d4ba2)[param_1] = (&DAT_ram_010d4ba2)[param_1] & 0xfc;
  }
  return;
}


/* ---- disassembly ----
ram:000109e8  mov 0x10d4ba2,r16
ram:000109ee  mov r6,r17
ram:000109f0  add r16,r17
ram:000109f2  ld.bu 0x0[r17],r14
ram:000109f6  andi 0x3,r14,r15
ram:000109fa  cmp r0,r15
ram:000109fc  be 0x00010a14
ram:000109fe  mov 0x10d4ba2,r12
ram:00010a04  mov r6,r13
ram:00010a06  add r12,r13
ram:00010a08  ld.bu 0x0[r13],r11
ram:00010a0c  andi 0xfc,r11,r11
ram:00010a10  st.b r11,0x0[r13]
ram:00010a14  LAB_ram_00010a14: jmp [lp]
*/
