// DisplayMgr_Subscribe @ ram:0004f91a  (236 bytes)

/* the 21 message numbers it listens to */

void DisplayMgr_Subscribe(void)

{
  task_set_handler(DispMgr_MessageHandler,5);
  subscribe_task(0xc6,5);
  subscribe_task(0x31,5);
  subscribe_task(0x26,5);
  subscribe_task(0x27,5);
  subscribe_task(0x33,5);
  subscribe_task(0x7a,5);
  subscribe_task(199,5);
  subscribe_task(200,5);
  subscribe_task(0xc9,5);
  subscribe_task(0x8b,5);
  subscribe_task(0x30,5);
  subscribe_task(0x36,5);
  subscribe_task(0x37,5);
  subscribe_task(0xcd,5);
  subscribe_task(0x100,5);
  subscribe_task(0x101,5);
  subscribe_task(0x9e,5);
  subscribe_task(0xca,5);
  subscribe_task(0xcc,5);
  subscribe_task(0x3a,5);
  subscribe_task(0x98,5);
  return;
}


/* ---- disassembly ----
ram:0004f91a  add -0x4,sp
ram:0004f91c  st.w lp,0x0[sp]
ram:0004f920  mov 0x4f33a,r6
ram:0004f926  mov 0x5,r7
ram:0004f928  jarl 0x0003961a,lp
ram:0004f92c  movea 0xc6,r0,r6
ram:0004f930  mov 0x5,r7
ram:0004f932  jarl 0x00039882,lp
ram:0004f936  movea 0x31,r0,r6
ram:0004f93a  mov 0x5,r7
ram:0004f93c  jarl 0x00039882,lp
ram:0004f940  movea 0x26,r0,r6
ram:0004f944  mov 0x5,r7
ram:0004f946  jarl 0x00039882,lp
ram:0004f94a  movea 0x27,r0,r6
ram:0004f94e  mov 0x5,r7
ram:0004f950  jarl 0x00039882,lp
ram:0004f954  movea 0x33,r0,r6
ram:0004f958  mov 0x5,r7
ram:0004f95a  jarl 0x00039882,lp
ram:0004f95e  movea 0x7a,r0,r6
ram:0004f962  mov 0x5,r7
ram:0004f964  jarl 0x00039882,lp
ram:0004f968  movea 0xc7,r0,r6
ram:0004f96c  mov 0x5,r7
ram:0004f96e  jarl 0x00039882,lp
ram:0004f972  movea 0xc8,r0,r6
ram:0004f976  mov 0x5,r7
ram:0004f978  jarl 0x00039882,lp
ram:0004f97c  movea 0xc9,r0,r6
ram:0004f980  mov 0x5,r7
ram:0004f982  jarl 0x00039882,lp
ram:0004f986  movea 0x8b,r0,r6
ram:0004f98a  mov 0x5,r7
ram:0004f98c  jarl 0x00039882,lp
ram:0004f990  movea 0x30,r0,r6
ram:0004f994  mov 0x5,r7
ram:0004f996  jarl 0x00039882,lp
ram:0004f99a  movea 0x36,r0,r6
ram:0004f99e  mov 0x5,r7
ram:0004f9a0  jarl 0x00039882,lp
ram:0004f9a4  movea 0x37,r0,r6
ram:0004f9a8  mov 0x5,r7
ram:0004f9aa  jarl 0x00039882,lp
ram:0004f9ae  movea 0xcd,r0,r6
ram:0004f9b2  mov 0x5,r7
ram:0004f9b4  jarl 0x00039882,lp
ram:0004f9b8  movea 0x100,r0,r6
ram:0004f9bc  mov 0x5,r7
ram:0004f9be  jarl 0x00039882,lp
ram:0004f9c2  movea 0x101,r0,r6
ram:0004f9c6  mov 0x5,r7
ram:0004f9c8  jarl 0x00039882,lp
ram:0004f9cc  movea 0x9e,r0,r6
ram:0004f9d0  mov 0x5,r7
ram:0004f9d2  jarl 0x00039882,lp
ram:0004f9d6  movea 0xca,r0,r6
ram:0004f9da  mov 0x5,r7
ram:0004f9dc  jarl 0x00039882,lp
ram:0004f9e0  movea 0xcc,r0,r6
ram:0004f9e4  mov 0x5,r7
ram:0004f9e6  jarl 0x00039882,lp
ram:0004f9ea  movea 0x3a,r0,r6
ram:0004f9ee  mov 0x5,r7
ram:0004f9f0  jarl 0x00039882,lp
ram:0004f9f4  movea 0x98,r0,r6
ram:0004f9f8  mov 0x5,r7
ram:0004f9fa  jarl 0x00039882,lp
ram:0004f9fe  ld.w 0x0[sp],lp
ram:0004fa02  add 0x4,sp
ram:0004fa04  jmp [lp]
*/
