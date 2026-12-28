// Key_Subscribe @ ram:0009fbc4  (146 bytes)

/* Messages of the key handler (task 13) */

void Key_Subscribe(void)

{
  task_set_handler(Key_OnMessage,0xd);
  subscribe_task(0x23,0xd);
  subscribe_task(0x24,0xd);
  subscribe_task(0x25,0xd);
  subscribe_task(0x2b,0xd);
  subscribe_task(0x2d,0xd);
  subscribe_task(0x29,0xd);
  subscribe_task(0x70,0xd);
  subscribe_task(0x72,0xd);
  subscribe_task(0x2f,0xd);
  subscribe_task(0x34,0xd);
  subscribe_task(0x30,0xd);
  subscribe_task(0x98,0xd);
  return;
}


/* ---- disassembly ----
ram:0009fbc4  add -0x4,sp
ram:0009fbc6  st.w lp,0x0[sp]
ram:0009fbca  mov 0x9feb8,r6
ram:0009fbd0  mov 0xd,r7
ram:0009fbd2  jarl 0x0003961a,lp
ram:0009fbd6  movea 0x23,r0,r6
ram:0009fbda  mov 0xd,r7
ram:0009fbdc  jarl 0x00039882,lp
ram:0009fbe0  movea 0x24,r0,r6
ram:0009fbe4  mov 0xd,r7
ram:0009fbe6  jarl 0x00039882,lp
ram:0009fbea  movea 0x25,r0,r6
ram:0009fbee  mov 0xd,r7
ram:0009fbf0  jarl 0x00039882,lp
ram:0009fbf4  movea 0x2b,r0,r6
ram:0009fbf8  mov 0xd,r7
ram:0009fbfa  jarl 0x00039882,lp
ram:0009fbfe  movea 0x2d,r0,r6
ram:0009fc02  mov 0xd,r7
ram:0009fc04  jarl 0x00039882,lp
ram:0009fc08  movea 0x29,r0,r6
ram:0009fc0c  mov 0xd,r7
ram:0009fc0e  jarl 0x00039882,lp
ram:0009fc12  movea 0x70,r0,r6
ram:0009fc16  mov 0xd,r7
ram:0009fc18  jarl 0x00039882,lp
ram:0009fc1c  movea 0x72,r0,r6
ram:0009fc20  mov 0xd,r7
ram:0009fc22  jarl 0x00039882,lp
ram:0009fc26  movea 0x2f,r0,r6
ram:0009fc2a  mov 0xd,r7
ram:0009fc2c  jarl 0x00039882,lp
ram:0009fc30  movea 0x34,r0,r6
ram:0009fc34  mov 0xd,r7
ram:0009fc36  jarl 0x00039882,lp
ram:0009fc3a  movea 0x30,r0,r6
ram:0009fc3e  mov 0xd,r7
ram:0009fc40  jarl 0x00039882,lp
ram:0009fc44  movea 0x98,r0,r6
ram:0009fc48  mov 0xd,r7
ram:0009fc4a  jarl 0x00039882,lp
ram:0009fc4e  ld.w 0x0[sp],lp
ram:0009fc52  add 0x4,sp
ram:0009fc54  jmp [lp]
*/
