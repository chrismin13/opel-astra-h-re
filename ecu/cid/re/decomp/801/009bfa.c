// can_task_tick @ ram:00009bfa  (56 bytes)

/* From the 1 ms interrupt: every 5th call posts semaphore 7 */

void can_task_tick(void)

{
  DAT_ram_01083838 = DAT_ram_01083838 + 1;
  if (4 < DAT_ram_01083838) {
    DAT_ram_01083838 = 0;
    os_sem_post(7);
  }
  return;
}


/* ---- disassembly ----
ram:00009bfa  add -0x4,sp
ram:00009bfc  st.w lp,0x0[sp]
ram:00009c00  mov 0x1083838,r10
ram:00009c06  ld.bu 0x0[r10],r17
ram:00009c0a  add 0x1,r17
ram:00009c0c  st.b r17,0x0[r10]
ram:00009c10  movhi 0x108,r0,r16
ram:00009c14  ld.bu 0x3838[r16],r16
ram:00009c18  cmp 0x5,r16
ram:00009c1a  bc 0x00009c2a
ram:00009c1c  movhi 0x108,r0,r1
ram:00009c20  st.b r0,0x3838[r1]
ram:00009c24  mov 0x7,r6
ram:00009c26  jarl 0x00009148,lp
ram:00009c2a  LAB_ram_00009c2a: ld.w 0x0[sp],lp
ram:00009c2e  add 0x4,sp
ram:00009c30  jmp [lp]
*/
