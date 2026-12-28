// FuBC_Subscribe @ ram:00072354  (256 bytes)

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
ram:00072354  add -0x4,sp
ram:00072356  st.w lp,0x0[sp]
ram:0007235a  mov 0x71e02,r6
ram:00072360  mov 0xb,r7
ram:00072362  jarl 0x00039638,lp
ram:00072366  movea 0x53,r0,r6
ram:0007236a  mov 0xb,r7
ram:0007236c  jarl 0x000398a0,lp
ram:00072370  movea 0x70,r0,r6
ram:00072374  mov 0xb,r7
ram:00072376  jarl 0x000398a0,lp
ram:0007237a  movea 0x26,r0,r6
ram:0007237e  mov 0xb,r7
ram:00072380  jarl 0x000398a0,lp
ram:00072384  movea 0x64,r0,r6
ram:00072388  mov 0xb,r7
ram:0007238a  jarl 0x000398a0,lp
ram:0007238e  movea 0x7b,r0,r6
ram:00072392  mov 0xb,r7
ram:00072394  jarl 0x000398a0,lp
ram:00072398  movea 0xa8,r0,r6
ram:0007239c  mov 0xb,r7
ram:0007239e  jarl 0x000398a0,lp
ram:000723a2  movea 0xa9,r0,r6
ram:000723a6  mov 0xb,r7
ram:000723a8  jarl 0x000398a0,lp
ram:000723ac  movea 0xfd,r0,r6
ram:000723b0  mov 0xb,r7
ram:000723b2  jarl 0x000398a0,lp
ram:000723b6  movea 0xfe,r0,r6
ram:000723ba  mov 0xb,r7
ram:000723bc  jarl 0x000398a0,lp
ram:000723c0  movea 0xff,r0,r6
ram:000723c4  mov 0xb,r7
ram:000723c6  jarl 0x000398a0,lp
ram:000723ca  movea 0x106,r0,r6
ram:000723ce  mov 0xb,r7
ram:000723d0  jarl 0x000398a0,lp
ram:000723d4  movea 0x107,r0,r6
ram:000723d8  mov 0xb,r7
ram:000723da  jarl 0x000398a0,lp
ram:000723de  movea 0x108,r0,r6
ram:000723e2  mov 0xb,r7
ram:000723e4  jarl 0x000398a0,lp
ram:000723e8  movea 0x10d,r0,r6
ram:000723ec  mov 0xb,r7
ram:000723ee  jarl 0x000398a0,lp
ram:000723f2  movea 0x9e,r0,r6
ram:000723f6  mov 0xb,r7
ram:000723f8  jarl 0x000398a0,lp
ram:000723fc  movea 0xe5,r0,r6
ram:00072400  mov 0xb,r7
ram:00072402  jarl 0x000398a0,lp
ram:00072406  movea 0x111,r0,r6
ram:0007240a  mov 0xb,r7
ram:0007240c  jarl 0x000398a0,lp
ram:00072410  movea 0x112,r0,r6
ram:00072414  mov 0xb,r7
ram:00072416  jarl 0x000398a0,lp
ram:0007241a  movea 0x113,r0,r6
ram:0007241e  mov 0xb,r7
ram:00072420  jarl 0x000398a0,lp
ram:00072424  movea 0xd8,r0,r6
ram:00072428  mov 0xb,r7
ram:0007242a  jarl 0x000398a0,lp
ram:0007242e  movea 0xdd,r0,r6
ram:00072432  mov 0xb,r7
ram:00072434  jarl 0x000398a0,lp
ram:00072438  movea 0x114,r0,r6
ram:0007243c  mov 0xb,r7
ram:0007243e  jarl 0x000398a0,lp
ram:00072442  movea 0x115,r0,r6
ram:00072446  mov 0xb,r7
ram:00072448  jarl 0x000398a0,lp
ram:0007244c  ld.w 0x0[sp],lp
ram:00072450  add 0x4,sp
ram:00072452  jmp [lp]
*/
