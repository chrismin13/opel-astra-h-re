// ft_task_init @ ram:0006b5ba  (26 bytes)

/* End of line test task */

void ft_task_init(void)

{
  DAT_ram_010aa53e = 0;
  DAT_ram_010aa53f = 0;
  DAT_ram_010aa540 = 0;
  return;
}


/* ---- disassembly ----
ram:0006b5ba  movhi 0x10b,r0,r1
ram:0006b5be  st.b r0,-0x5ac2[r1]
ram:0006b5c2  movhi 0x10b,r0,r1
ram:0006b5c6  st.b r0,-0x5ac1[r1]
ram:0006b5ca  movhi 0x10b,r0,r1
ram:0006b5ce  st.b r0,-0x5ac0[r1]
ram:0006b5d2  jmp [lp]
*/
