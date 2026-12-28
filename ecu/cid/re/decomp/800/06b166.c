// ft_init @ ram:0006b166  (18 bytes)

/* Factory test task */

void ft_init(void)

{
  ft_subscribe();
  return;
}


/* ---- disassembly ----
ram:0006b166  add -0x4,sp
ram:0006b168  st.w lp,0x0[sp]
ram:0006b16c  jarl 0x0006b446,lp
ram:0006b170  ld.w 0x0[sp],lp
ram:0006b174  add 0x4,sp
ram:0006b176  jmp [lp]
*/
