// FuBC_Subscribe @ ram:00071fae  (256 bytes)

/* Subscribes FuBC to its 25 messages */

void FuBC_Subscribe(void)

{
  task_set_handler(FuBC_on_message,0xb);
  subscribe_task(0x53,0xb);
  subscribe_task(0x70,0xb);
  subscribe_task(0x26,0xb);
  subscribe_task(100,0xb);
  subscribe_task(0x7b,0xb);
  subscribe_task(0xa8,0xb);
  subscribe_task(0xa9,0xb);
  subscribe_task(0xfd,0xb);
  subscribe_task(0xfe,0xb);
  subscribe_task(0xff,0xb);
  subscribe_task(0x106,0xb);
  subscribe_task(0x107,0xb);
  subscribe_task(0x108,0xb);
  subscribe_task(0x10d,0xb);
  subscribe_task(0x9e,0xb);
  subscribe_task(0xe5,0xb);
  subscribe_task(0x111,0xb);
  subscribe_task(0x112,0xb);
  subscribe_task(0x113,0xb);
  subscribe_task(0xd8,0xb);
  subscribe_task(0xdd,0xb);
  subscribe_task(0x114,0xb);
  subscribe_task(0x115,0xb);
  return;
}


/* ---- disassembly ----
ram:00071fae  add -0x4,sp
ram:00071fb0  st.w lp,0x0[sp]
ram:00071fb4  mov 0x71a5c,r6
ram:00071fba  mov 0xb,r7
ram:00071fbc  jarl 0x0003961a,lp
ram:00071fc0  movea 0x53,r0,r6
ram:00071fc4  mov 0xb,r7
ram:00071fc6  jarl 0x00039882,lp
ram:00071fca  movea 0x70,r0,r6
ram:00071fce  mov 0xb,r7
ram:00071fd0  jarl 0x00039882,lp
ram:00071fd4  movea 0x26,r0,r6
ram:00071fd8  mov 0xb,r7
ram:00071fda  jarl 0x00039882,lp
ram:00071fde  movea 0x64,r0,r6
ram:00071fe2  mov 0xb,r7
ram:00071fe4  jarl 0x00039882,lp
ram:00071fe8  movea 0x7b,r0,r6
ram:00071fec  mov 0xb,r7
ram:00071fee  jarl 0x00039882,lp
ram:00071ff2  movea 0xa8,r0,r6
ram:00071ff6  mov 0xb,r7
ram:00071ff8  jarl 0x00039882,lp
ram:00071ffc  movea 0xa9,r0,r6
ram:00072000  mov 0xb,r7
ram:00072002  jarl 0x00039882,lp
ram:00072006  movea 0xfd,r0,r6
ram:0007200a  mov 0xb,r7
ram:0007200c  jarl 0x00039882,lp
ram:00072010  movea 0xfe,r0,r6
ram:00072014  mov 0xb,r7
ram:00072016  jarl 0x00039882,lp
ram:0007201a  movea 0xff,r0,r6
ram:0007201e  mov 0xb,r7
ram:00072020  jarl 0x00039882,lp
ram:00072024  movea 0x106,r0,r6
ram:00072028  mov 0xb,r7
ram:0007202a  jarl 0x00039882,lp
ram:0007202e  movea 0x107,r0,r6
ram:00072032  mov 0xb,r7
ram:00072034  jarl 0x00039882,lp
ram:00072038  movea 0x108,r0,r6
ram:0007203c  mov 0xb,r7
ram:0007203e  jarl 0x00039882,lp
ram:00072042  movea 0x10d,r0,r6
ram:00072046  mov 0xb,r7
ram:00072048  jarl 0x00039882,lp
ram:0007204c  movea 0x9e,r0,r6
ram:00072050  mov 0xb,r7
ram:00072052  jarl 0x00039882,lp
ram:00072056  movea 0xe5,r0,r6
ram:0007205a  mov 0xb,r7
ram:0007205c  jarl 0x00039882,lp
ram:00072060  movea 0x111,r0,r6
ram:00072064  mov 0xb,r7
ram:00072066  jarl 0x00039882,lp
ram:0007206a  movea 0x112,r0,r6
ram:0007206e  mov 0xb,r7
ram:00072070  jarl 0x00039882,lp
ram:00072074  movea 0x113,r0,r6
ram:00072078  mov 0xb,r7
ram:0007207a  jarl 0x00039882,lp
ram:0007207e  movea 0xd8,r0,r6
ram:00072082  mov 0xb,r7
ram:00072084  jarl 0x00039882,lp
ram:00072088  movea 0xdd,r0,r6
ram:0007208c  mov 0xb,r7
ram:0007208e  jarl 0x00039882,lp
ram:00072092  movea 0x114,r0,r6
ram:00072096  mov 0xb,r7
ram:00072098  jarl 0x00039882,lp
ram:0007209c  movea 0x115,r0,r6
ram:000720a0  mov 0xb,r7
ram:000720a2  jarl 0x00039882,lp
ram:000720a6  ld.w 0x0[sp],lp
ram:000720aa  add 0x4,sp
ram:000720ac  jmp [lp]
*/
