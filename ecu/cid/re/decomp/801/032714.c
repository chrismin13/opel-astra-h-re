// ClockDate_Subscribe @ ram:00032714  (236 bytes)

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
ram:00032714  add -0x4,sp
ram:00032716  st.w lp,0x0[sp]
ram:0003271a  mov 0x326d6,r6
ram:00032720  mov 0x6,r7
ram:00032722  jarl 0x00039638,lp
ram:00032726  movea 0xd2,r0,r6
ram:0003272a  mov 0x6,r7
ram:0003272c  jarl 0x000398a0,lp
ram:00032730  movea 0xd7,r0,r6
ram:00032734  mov 0x6,r7
ram:00032736  jarl 0x000398a0,lp
ram:0003273a  movea 0xd9,r0,r6
ram:0003273e  mov 0x6,r7
ram:00032740  jarl 0x000398a0,lp
ram:00032744  movea 0xdb,r0,r6
ram:00032748  mov 0x6,r7
ram:0003274a  jarl 0x000398a0,lp
ram:0003274e  movea 0xd5,r0,r6
ram:00032752  mov 0x6,r7
ram:00032754  jarl 0x000398a0,lp
ram:00032758  movea 0xd6,r0,r6
ram:0003275c  mov 0x6,r7
ram:0003275e  jarl 0x000398a0,lp
ram:00032762  movea 0xde,r0,r6
ram:00032766  mov 0x6,r7
ram:00032768  jarl 0x000398a0,lp
ram:0003276c  movea 0xe3,r0,r6
ram:00032770  mov 0x6,r7
ram:00032772  jarl 0x000398a0,lp
ram:00032776  movea 0xe6,r0,r6
ram:0003277a  mov 0x6,r7
ram:0003277c  jarl 0x000398a0,lp
ram:00032780  movea 0xe0,r0,r6
ram:00032784  mov 0x6,r7
ram:00032786  jarl 0x000398a0,lp
ram:0003278a  movea 0xe7,r0,r6
ram:0003278e  mov 0x6,r7
ram:00032790  jarl 0x000398a0,lp
ram:00032794  movea 0xa8,r0,r6
ram:00032798  mov 0x6,r7
ram:0003279a  jarl 0x000398a0,lp
ram:0003279e  movea 0xa9,r0,r6
ram:000327a2  mov 0x6,r7
ram:000327a4  jarl 0x000398a0,lp
ram:000327a8  movea 0xe8,r0,r6
ram:000327ac  mov 0x6,r7
ram:000327ae  jarl 0x000398a0,lp
ram:000327b2  movea 0xe9,r0,r6
ram:000327b6  mov 0x6,r7
ram:000327b8  jarl 0x000398a0,lp
ram:000327bc  movea 0xea,r0,r6
ram:000327c0  mov 0x6,r7
ram:000327c2  jarl 0x000398a0,lp
ram:000327c6  movea 0xeb,r0,r6
ram:000327ca  mov 0x6,r7
ram:000327cc  jarl 0x000398a0,lp
ram:000327d0  movea 0xe1,r0,r6
ram:000327d4  mov 0x6,r7
ram:000327d6  jarl 0x000398a0,lp
ram:000327da  movea 0xe2,r0,r6
ram:000327de  mov 0x6,r7
ram:000327e0  jarl 0x000398a0,lp
ram:000327e4  movea 0x118,r0,r6
ram:000327e8  mov 0x6,r7
ram:000327ea  jarl 0x000398a0,lp
ram:000327ee  movea 0xa1,r0,r6
ram:000327f2  mov 0x6,r7
ram:000327f4  jarl 0x000398a0,lp
ram:000327f8  ld.w 0x0[sp],lp
ram:000327fc  add 0x4,sp
ram:000327fe  jmp [lp]
*/
