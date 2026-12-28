// ClockDate_Subscribe @ ram:00032702  (236 bytes)

/* Registers the clock task and its 21 messages */

void ClockDate_Subscribe(void)

{
  task_set_handler(ClockDate_OnMessage,6);
  subscribe_task(0xd2,6);
  subscribe_task(0xd7,6);
  subscribe_task(0xd9,6);
  subscribe_task(0xdb,6);
  subscribe_task(0xd5,6);
  subscribe_task(0xd6,6);
  subscribe_task(0xde,6);
  subscribe_task(0xe3,6);
  subscribe_task(0xe6,6);
  subscribe_task(0xe0,6);
  subscribe_task(0xe7,6);
  subscribe_task(0xa8,6);
  subscribe_task(0xa9,6);
  subscribe_task(0xe8,6);
  subscribe_task(0xe9,6);
  subscribe_task(0xea,6);
  subscribe_task(0xeb,6);
  subscribe_task(0xe1,6);
  subscribe_task(0xe2,6);
  subscribe_task(0x118,6);
  subscribe_task(0xa1,6);
  return;
}


/* ---- disassembly ----
ram:00032702  add -0x4,sp
ram:00032704  st.w lp,0x0[sp]
ram:00032708  mov 0x326c4,r6
ram:0003270e  mov 0x6,r7
ram:00032710  jarl 0x0003961a,lp
ram:00032714  movea 0xd2,r0,r6
ram:00032718  mov 0x6,r7
ram:0003271a  jarl 0x00039882,lp
ram:0003271e  movea 0xd7,r0,r6
ram:00032722  mov 0x6,r7
ram:00032724  jarl 0x00039882,lp
ram:00032728  movea 0xd9,r0,r6
ram:0003272c  mov 0x6,r7
ram:0003272e  jarl 0x00039882,lp
ram:00032732  movea 0xdb,r0,r6
ram:00032736  mov 0x6,r7
ram:00032738  jarl 0x00039882,lp
ram:0003273c  movea 0xd5,r0,r6
ram:00032740  mov 0x6,r7
ram:00032742  jarl 0x00039882,lp
ram:00032746  movea 0xd6,r0,r6
ram:0003274a  mov 0x6,r7
ram:0003274c  jarl 0x00039882,lp
ram:00032750  movea 0xde,r0,r6
ram:00032754  mov 0x6,r7
ram:00032756  jarl 0x00039882,lp
ram:0003275a  movea 0xe3,r0,r6
ram:0003275e  mov 0x6,r7
ram:00032760  jarl 0x00039882,lp
ram:00032764  movea 0xe6,r0,r6
ram:00032768  mov 0x6,r7
ram:0003276a  jarl 0x00039882,lp
ram:0003276e  movea 0xe0,r0,r6
ram:00032772  mov 0x6,r7
ram:00032774  jarl 0x00039882,lp
ram:00032778  movea 0xe7,r0,r6
ram:0003277c  mov 0x6,r7
ram:0003277e  jarl 0x00039882,lp
ram:00032782  movea 0xa8,r0,r6
ram:00032786  mov 0x6,r7
ram:00032788  jarl 0x00039882,lp
ram:0003278c  movea 0xa9,r0,r6
ram:00032790  mov 0x6,r7
ram:00032792  jarl 0x00039882,lp
ram:00032796  movea 0xe8,r0,r6
ram:0003279a  mov 0x6,r7
ram:0003279c  jarl 0x00039882,lp
ram:000327a0  movea 0xe9,r0,r6
ram:000327a4  mov 0x6,r7
ram:000327a6  jarl 0x00039882,lp
ram:000327aa  movea 0xea,r0,r6
ram:000327ae  mov 0x6,r7
ram:000327b0  jarl 0x00039882,lp
ram:000327b4  movea 0xeb,r0,r6
ram:000327b8  mov 0x6,r7
ram:000327ba  jarl 0x00039882,lp
ram:000327be  movea 0xe1,r0,r6
ram:000327c2  mov 0x6,r7
ram:000327c4  jarl 0x00039882,lp
ram:000327c8  movea 0xe2,r0,r6
ram:000327cc  mov 0x6,r7
ram:000327ce  jarl 0x00039882,lp
ram:000327d2  movea 0x118,r0,r6
ram:000327d6  mov 0x6,r7
ram:000327d8  jarl 0x00039882,lp
ram:000327dc  movea 0xa1,r0,r6
ram:000327e0  mov 0x6,r7
ram:000327e2  jarl 0x00039882,lp
ram:000327e6  ld.w 0x0[sp],lp
ram:000327ea  add 0x4,sp
ram:000327ec  jmp [lp]
*/
