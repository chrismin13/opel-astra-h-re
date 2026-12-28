// ft_task_init @ ram:0006b416  (26 bytes)

/* End of line test task */

void ft_task_init(void)

{
  DAT_ram_010aa412 = 0;
  DAT_ram_010aa413 = 0;
  DAT_ram_010aa414 = 0;
  return;
}


/* ---- disassembly ----
ram:0006b416  movhi 0x10b,r0,r1
ram:0006b41a  st.b r0,-0x5bee[r1]
ram:0006b41e  movhi 0x10b,r0,r1
ram:0006b422  st.b r0,-0x5bed[r1]
ram:0006b426  movhi 0x10b,r0,r1
ram:0006b42a  st.b r0,-0x5bec[r1]
ram:0006b42e  jmp [lp]
*/
