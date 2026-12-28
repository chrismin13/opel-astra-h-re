// os_exit_task @ ram:00008c7c  (72 bytes)

/* Running task ends itself (state 0) */

void os_exit_task(void)

{
  os_clear_timer(DAT_ram_010d48cc);
  *(undefined1 *)(DAT_ram_010d48d0 + 0xe) = 0;
  irq_disable();
  DAT_ram_0108328c = DAT_ram_0108328c & ~DAT_ram_01083288;
  os_schedule();
  return;
}


/* ---- disassembly ----
ram:00008c7c  add -0x4,sp
ram:00008c7e  st.w lp,0x0[sp]
ram:00008c82  movhi 0x10d,r0,r6
ram:00008c86  ld.w 0x48cc[r6],r6
ram:00008c8a  jarl 0x00008f5c,lp
ram:00008c8e  movhi 0x10d,r0,r17
ram:00008c92  ld.w 0x48d0[r17],r17
ram:00008c96  st.b r0,0xe[r17]
ram:00008c9a  jarl 0x000ab388,lp
ram:00008c9e  movhi 0x108,r0,r15
ram:00008ca2  ld.w 0x3288[r15],r15
ram:00008ca6  not r15,r16
ram:00008ca8  mov 0x108328c,r10
ram:00008cae  ld.w 0x0[r10],r14
ram:00008cb2  and r16,r14
ram:00008cb4  st.w r14,0x0[r10]
ram:00008cb8  jarl 0x00008ac0,lp
ram:00008cbc  ld.w 0x0[sp],lp
ram:00008cc0  add 0x4,sp
ram:00008cc2  jmp [lp]
*/
