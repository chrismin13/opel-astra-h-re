// os_lock @ ram:00008c3c  (18 bytes)

/* Scheduler lock count + 1 */

void os_lock(void)

{
  DAT_ram_01083294 = DAT_ram_01083294 + '\x01';
  return;
}


/* ---- disassembly ----
ram:00008c3c  mov 0x1083294,r10
ram:00008c42  ld.bu 0x0[r10],r17
ram:00008c46  add 0x1,r17
ram:00008c48  st.b r17,0x0[r10]
ram:00008c4c  jmp [lp]
*/
