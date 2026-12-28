// ft_subscribe @ ram:0006b5ea  (92 bytes)

/* Messages 0xEC, 0xF2, 0x117, 0xF3, 0x8E */

void ft_subscribe(void)

{
  task_set_handler(ft_on_message,2);
  subscribe_task(0xec,2);
  subscribe_task(0xf2,2);
  subscribe_task(0x117,2);
  subscribe_task(0xf3,2);
  subscribe_task(0x8e,2);
  DAT_ram_010d5034 = log_get_module(0x13);
  return;
}


/* ---- disassembly ----
ram:0006b5ea  add -0x4,sp
ram:0006b5ec  st.w lp,0x0[sp]
ram:0006b5f0  mov 0x6b31c,r6
ram:0006b5f6  mov 0x2,r7
ram:0006b5f8  jarl 0x00039638,lp
ram:0006b5fc  movea 0xec,r0,r6
ram:0006b600  mov 0x2,r7
ram:0006b602  jarl 0x000398a0,lp
ram:0006b606  movea 0xf2,r0,r6
ram:0006b60a  mov 0x2,r7
ram:0006b60c  jarl 0x000398a0,lp
ram:0006b610  movea 0x117,r0,r6
ram:0006b614  mov 0x2,r7
ram:0006b616  jarl 0x000398a0,lp
ram:0006b61a  movea 0xf3,r0,r6
ram:0006b61e  mov 0x2,r7
ram:0006b620  jarl 0x000398a0,lp
ram:0006b624  movea 0x8e,r0,r6
ram:0006b628  mov 0x2,r7
ram:0006b62a  jarl 0x000398a0,lp
ram:0006b62e  movea 0x13,r0,r6
ram:0006b632  jarl 0x0002e140,lp
ram:0006b636  movhi 0x10d,r0,r1
ram:0006b63a  st.w r10,0x5034[r1]
ram:0006b63e  ld.w 0x0[sp],lp
ram:0006b642  add 0x4,sp
ram:0006b644  jmp [lp]
*/
