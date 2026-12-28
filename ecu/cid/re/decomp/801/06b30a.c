// ft_init @ ram:0006b30a  (18 bytes)

/* Factory test task */

void ft_init(void)

{
  ft_subscribe();
  return;
}


/* ---- disassembly ----
ram:0006b30a  add -0x4,sp
ram:0006b30c  st.w lp,0x0[sp]
ram:0006b310  jarl 0x0006b5ea,lp
ram:0006b314  ld.w 0x0[sp],lp
ram:0006b318  add 0x4,sp
ram:0006b31a  jmp [lp]
*/
