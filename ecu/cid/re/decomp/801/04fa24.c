// DisplayMgr_Subscribe @ ram:0004fa24  (236 bytes)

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
ram:0004fa24  add -0x4,sp
ram:0004fa26  st.w lp,0x0[sp]
ram:0004fa2a  mov 0x4f444,r6
ram:0004fa30  mov 0x5,r7
ram:0004fa32  jarl 0x00039638,lp
ram:0004fa36  movea 0xc6,r0,r6
ram:0004fa3a  mov 0x5,r7
ram:0004fa3c  jarl 0x000398a0,lp
ram:0004fa40  movea 0x31,r0,r6
ram:0004fa44  mov 0x5,r7
ram:0004fa46  jarl 0x000398a0,lp
ram:0004fa4a  movea 0x26,r0,r6
ram:0004fa4e  mov 0x5,r7
ram:0004fa50  jarl 0x000398a0,lp
ram:0004fa54  movea 0x27,r0,r6
ram:0004fa58  mov 0x5,r7
ram:0004fa5a  jarl 0x000398a0,lp
ram:0004fa5e  movea 0x33,r0,r6
ram:0004fa62  mov 0x5,r7
ram:0004fa64  jarl 0x000398a0,lp
ram:0004fa68  movea 0x7a,r0,r6
ram:0004fa6c  mov 0x5,r7
ram:0004fa6e  jarl 0x000398a0,lp
ram:0004fa72  movea 0xc7,r0,r6
ram:0004fa76  mov 0x5,r7
ram:0004fa78  jarl 0x000398a0,lp
ram:0004fa7c  movea 0xc8,r0,r6
ram:0004fa80  mov 0x5,r7
ram:0004fa82  jarl 0x000398a0,lp
ram:0004fa86  movea 0xc9,r0,r6
ram:0004fa8a  mov 0x5,r7
ram:0004fa8c  jarl 0x000398a0,lp
ram:0004fa90  movea 0x8b,r0,r6
ram:0004fa94  mov 0x5,r7
ram:0004fa96  jarl 0x000398a0,lp
ram:0004fa9a  movea 0x30,r0,r6
ram:0004fa9e  mov 0x5,r7
ram:0004faa0  jarl 0x000398a0,lp
ram:0004faa4  movea 0x36,r0,r6
ram:0004faa8  mov 0x5,r7
ram:0004faaa  jarl 0x000398a0,lp
ram:0004faae  movea 0x37,r0,r6
ram:0004fab2  mov 0x5,r7
ram:0004fab4  jarl 0x000398a0,lp
ram:0004fab8  movea 0xcd,r0,r6
ram:0004fabc  mov 0x5,r7
ram:0004fabe  jarl 0x000398a0,lp
ram:0004fac2  movea 0x100,r0,r6
ram:0004fac6  mov 0x5,r7
ram:0004fac8  jarl 0x000398a0,lp
ram:0004facc  movea 0x101,r0,r6
ram:0004fad0  mov 0x5,r7
ram:0004fad2  jarl 0x000398a0,lp
ram:0004fad6  movea 0x9e,r0,r6
ram:0004fada  mov 0x5,r7
ram:0004fadc  jarl 0x000398a0,lp
ram:0004fae0  movea 0xca,r0,r6
ram:0004fae4  mov 0x5,r7
ram:0004fae6  jarl 0x000398a0,lp
ram:0004faea  movea 0xcc,r0,r6
ram:0004faee  mov 0x5,r7
ram:0004faf0  jarl 0x000398a0,lp
ram:0004faf4  movea 0x3a,r0,r6
ram:0004faf8  mov 0x5,r7
ram:0004fafa  jarl 0x000398a0,lp
ram:0004fafe  movea 0x98,r0,r6
ram:0004fb02  mov 0x5,r7
ram:0004fb04  jarl 0x000398a0,lp
ram:0004fb08  ld.w 0x0[sp],lp
ram:0004fb0c  add 0x4,sp
ram:0004fb0e  jmp [lp]
*/
