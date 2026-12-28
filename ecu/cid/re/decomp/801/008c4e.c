// os_unlock @ ram:00008c4e  (46 bytes)

/* Scheduler lock count - 1, then schedule */

void os_unlock(void)

{
  if (DAT_ram_01083294 != '\0') {
    DAT_ram_01083294 = DAT_ram_01083294 + -1;
  }
  os_schedule();
  return;
}


/* ---- disassembly ----
ram:00008c4e  add -0x4,sp
ram:00008c50  st.w lp,0x0[sp]
ram:00008c54  movhi 0x108,r0,r17
ram:00008c58  ld.bu 0x3294[r17],r17
ram:00008c5c  cmp r0,r17
ram:00008c5e  be 0x00008c70
ram:00008c60  mov 0x1083294,r10
ram:00008c66  ld.bu 0x0[r10],r16
ram:00008c6a  add -0x1,r16
ram:00008c6c  st.b r16,0x0[r10]
ram:00008c70  LAB_ram_00008c70: jarl 0x00008ac0,lp
ram:00008c74  ld.w 0x0[sp],lp
ram:00008c78  add 0x4,sp
ram:00008c7a  jmp [lp]
*/
