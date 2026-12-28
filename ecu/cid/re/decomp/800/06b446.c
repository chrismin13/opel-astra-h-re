// ft_subscribe @ ram:0006b446  (92 bytes)

/* Messages 0xEC, 0xF2, 0x117, 0xF3, 0x8E */

void ft_subscribe(void)

{
  task_set_handler(ft_on_message,2);
  subscribe_task(0xec,2);
  subscribe_task(0xf2,2);
  subscribe_task(0x117,2);
  subscribe_task(0xf3,2);
  subscribe_task(0x8e,2);
  DAT_ram_010d470c = log_get_module(0x13);
  return;
}


/* ---- disassembly ----
ram:0006b446  add -0x4,sp
ram:0006b448  st.w lp,0x0[sp]
ram:0006b44c  mov 0x6b178,r6
ram:0006b452  mov 0x2,r7
ram:0006b454  jarl 0x0003961a,lp
ram:0006b458  movea 0xec,r0,r6
ram:0006b45c  mov 0x2,r7
ram:0006b45e  jarl 0x00039882,lp
ram:0006b462  movea 0xf2,r0,r6
ram:0006b466  mov 0x2,r7
ram:0006b468  jarl 0x00039882,lp
ram:0006b46c  movea 0x117,r0,r6
ram:0006b470  mov 0x2,r7
ram:0006b472  jarl 0x00039882,lp
ram:0006b476  movea 0xf3,r0,r6
ram:0006b47a  mov 0x2,r7
ram:0006b47c  jarl 0x00039882,lp
ram:0006b480  movea 0x8e,r0,r6
ram:0006b484  mov 0x2,r7
ram:0006b486  jarl 0x00039882,lp
ram:0006b48a  movea 0x13,r0,r6
ram:0006b48e  jarl 0x0002e12e,lp
ram:0006b492  movhi 0x10d,r0,r1
ram:0006b496  st.w r10,0x470c[r1]
ram:0006b49a  ld.w 0x0[sp],lp
ram:0006b49e  add 0x4,sp
ram:0006b4a0  jmp [lp]
*/
