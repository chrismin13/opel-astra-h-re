// DisplayCtrl_Register @ ram:00042312  (146 bytes)

/* Task 12 handler and subscriptions: A7-AC, AE-B0, ED, F0, 9E */

void DisplayCtrl_Register(void)

{
  task_set_handler(DisplayCtrl_OnMessage,0xc);
  subscribe_task(0xa7,0xc);
  subscribe_task(0xa8,0xc);
  subscribe_task(0xa9,0xc);
  subscribe_task(0xaa,0xc);
  subscribe_task(0xab,0xc);
  subscribe_task(0xae,0xc);
  subscribe_task(0xad,0xc);
  subscribe_task(0xf0,0xc);
  subscribe_task(0xed,0xc);
  subscribe_task(0xaf,0xc);
  subscribe_task(0xb0,0xc);
  subscribe_task(0x9e,0xc);
  return;
}


/* ---- disassembly ----
ram:00042312  add -0x4,sp
ram:00042314  st.w lp,0x0[sp]
ram:00042318  mov 0x4264a,r6
ram:0004231e  mov 0xc,r7
ram:00042320  jarl 0x0003961a,lp
ram:00042324  movea 0xa7,r0,r6
ram:00042328  mov 0xc,r7
ram:0004232a  jarl 0x00039882,lp
ram:0004232e  movea 0xa8,r0,r6
ram:00042332  mov 0xc,r7
ram:00042334  jarl 0x00039882,lp
ram:00042338  movea 0xa9,r0,r6
ram:0004233c  mov 0xc,r7
ram:0004233e  jarl 0x00039882,lp
ram:00042342  movea 0xaa,r0,r6
ram:00042346  mov 0xc,r7
ram:00042348  jarl 0x00039882,lp
ram:0004234c  movea 0xab,r0,r6
ram:00042350  mov 0xc,r7
ram:00042352  jarl 0x00039882,lp
ram:00042356  movea 0xae,r0,r6
ram:0004235a  mov 0xc,r7
ram:0004235c  jarl 0x00039882,lp
ram:00042360  movea 0xad,r0,r6
ram:00042364  mov 0xc,r7
ram:00042366  jarl 0x00039882,lp
ram:0004236a  movea 0xf0,r0,r6
ram:0004236e  mov 0xc,r7
ram:00042370  jarl 0x00039882,lp
ram:00042374  movea 0xed,r0,r6
ram:00042378  mov 0xc,r7
ram:0004237a  jarl 0x00039882,lp
ram:0004237e  movea 0xaf,r0,r6
ram:00042382  mov 0xc,r7
ram:00042384  jarl 0x00039882,lp
ram:00042388  movea 0xb0,r0,r6
ram:0004238c  mov 0xc,r7
ram:0004238e  jarl 0x00039882,lp
ram:00042392  movea 0x9e,r0,r6
ram:00042396  mov 0xc,r7
ram:00042398  jarl 0x00039882,lp
ram:0004239c  ld.w 0x0[sp],lp
ram:000423a0  add 0x4,sp
ram:000423a2  jmp [lp]
*/
