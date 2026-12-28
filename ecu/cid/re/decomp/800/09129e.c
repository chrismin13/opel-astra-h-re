// CFuMain_Subscribe @ ram:0009129e  (280 bytes)

/* Messages of task 9 */

void CFuMain_Subscribe(void)

{
  task_set_handler(CFuMain_OnMessage,9);
  subscribe_task(0x3b,9);
  subscribe_task(0x3c,9);
  subscribe_task(0x5c,9);
  subscribe_task(0x70,9);
  subscribe_task(0x26,9);
  subscribe_task(0x6d,9);
  subscribe_task(0x36,9);
  subscribe_task(0x37,9);
  subscribe_task(0xc6,9);
  subscribe_task(0x73,9);
  subscribe_task(0xf9,9);
  subscribe_task(0xfa,9);
  subscribe_task(0xfb,9);
  subscribe_task(0xf5,9);
  subscribe_task(0xf6,9);
  subscribe_task(0xf7,9);
  subscribe_task(0x100,9);
  subscribe_task(0x9e,9);
  subscribe_task(0x8b,9);
  subscribe_task(0x39,9);
  subscribe_task(0xe5,9);
  subscribe_task(0x38,9);
  subscribe_task(0x116,9);
  alarm_register(0x19,0,9);
  alarm_register(0x1a,0,9);
  return;
}


/* ---- disassembly ----
ram:0009129e  add -0x4,sp
ram:000912a0  st.w lp,0x0[sp]
ram:000912a4  mov 0x90754,r6
ram:000912aa  mov 0x9,r7
ram:000912ac  jarl 0x0003961a,lp
ram:000912b0  movea 0x3b,r0,r6
ram:000912b4  mov 0x9,r7
ram:000912b6  jarl 0x00039882,lp
ram:000912ba  movea 0x3c,r0,r6
ram:000912be  mov 0x9,r7
ram:000912c0  jarl 0x00039882,lp
ram:000912c4  movea 0x5c,r0,r6
ram:000912c8  mov 0x9,r7
ram:000912ca  jarl 0x00039882,lp
ram:000912ce  movea 0x70,r0,r6
ram:000912d2  mov 0x9,r7
ram:000912d4  jarl 0x00039882,lp
ram:000912d8  movea 0x26,r0,r6
ram:000912dc  mov 0x9,r7
ram:000912de  jarl 0x00039882,lp
ram:000912e2  movea 0x6d,r0,r6
ram:000912e6  mov 0x9,r7
ram:000912e8  jarl 0x00039882,lp
ram:000912ec  movea 0x36,r0,r6
ram:000912f0  mov 0x9,r7
ram:000912f2  jarl 0x00039882,lp
ram:000912f6  movea 0x37,r0,r6
ram:000912fa  mov 0x9,r7
ram:000912fc  jarl 0x00039882,lp
ram:00091300  movea 0xc6,r0,r6
ram:00091304  mov 0x9,r7
ram:00091306  jarl 0x00039882,lp
ram:0009130a  movea 0x73,r0,r6
ram:0009130e  mov 0x9,r7
ram:00091310  jarl 0x00039882,lp
ram:00091314  movea 0xf9,r0,r6
ram:00091318  mov 0x9,r7
ram:0009131a  jarl 0x00039882,lp
ram:0009131e  movea 0xfa,r0,r6
ram:00091322  mov 0x9,r7
ram:00091324  jarl 0x00039882,lp
ram:00091328  movea 0xfb,r0,r6
ram:0009132c  mov 0x9,r7
ram:0009132e  jarl 0x00039882,lp
ram:00091332  movea 0xf5,r0,r6
ram:00091336  mov 0x9,r7
ram:00091338  jarl 0x00039882,lp
ram:0009133c  movea 0xf6,r0,r6
ram:00091340  mov 0x9,r7
ram:00091342  jarl 0x00039882,lp
ram:00091346  movea 0xf7,r0,r6
ram:0009134a  mov 0x9,r7
ram:0009134c  jarl 0x00039882,lp
ram:00091350  movea 0x100,r0,r6
ram:00091354  mov 0x9,r7
ram:00091356  jarl 0x00039882,lp
ram:0009135a  movea 0x9e,r0,r6
ram:0009135e  mov 0x9,r7
ram:00091360  jarl 0x00039882,lp
ram:00091364  movea 0x8b,r0,r6
ram:00091368  mov 0x9,r7
ram:0009136a  jarl 0x00039882,lp
ram:0009136e  movea 0x39,r0,r6
ram:00091372  mov 0x9,r7
ram:00091374  jarl 0x00039882,lp
ram:00091378  movea 0xe5,r0,r6
ram:0009137c  mov 0x9,r7
ram:0009137e  jarl 0x00039882,lp
ram:00091382  movea 0x38,r0,r6
ram:00091386  mov 0x9,r7
ram:00091388  jarl 0x00039882,lp
ram:0009138c  movea 0x116,r0,r6
ram:00091390  mov 0x9,r7
ram:00091392  jarl 0x00039882,lp
ram:00091396  movea 0x19,r0,r6
ram:0009139a  mov 0x0,r7
ram:0009139c  mov 0x9,r8
ram:0009139e  jarl 0x00039632,lp
ram:000913a2  movea 0x1a,r0,r6
ram:000913a6  mov 0x0,r7
ram:000913a8  mov 0x9,r8
ram:000913aa  jarl 0x00039632,lp
ram:000913ae  ld.w 0x0[sp],lp
ram:000913b2  add 0x4,sp
ram:000913b4  jmp [lp]
*/
