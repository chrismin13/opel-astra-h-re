// CPriorityHandling_MainTimeout @ ram:0003d102  (68 bytes)

/* 2600 ms without drawing: the main owner loses its entry */

void CPriorityHandling_MainTimeout(void)

{
  undefined4 uVar1;
  
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("New M-CDO CM/CP timeout, remove M-CDO\n");
  CPriorityTable_DeleteWhere(&DAT_ram_01088ccc,3,0);
  DAT_ram_01088ffd = 0;
  CPriorityHandling_Calculate(&DAT_ram_01088ccc);
  return;
}


/* ---- disassembly ----
ram:0003d102  add -0x4,sp
ram:0003d104  st.w lp,0x0[sp]
ram:0003d108  jarl 0x0003bd8a,lp
ram:0003d10c  mov r10,r6
ram:0003d10e  mov 0x8,r7
ram:0003d110  jarl 0x0002e1c2,lp
ram:0003d114  mov 0xc4a04,r6
ram:0003d11a  jarl 0x0002e21e,lp
ram:0003d11e  mov 0x1088ccc,r6
ram:0003d124  mov 0x3,r7
ram:0003d126  mov 0x0,r8
ram:0003d128  jarl 0x0003df6a,lp
ram:0003d12c  movhi 0x109,r0,r1
ram:0003d130  st.b r0,-0x7003[r1]
ram:0003d134  mov 0x1088ccc,r6
ram:0003d13a  jarl 0x0003cdbe,lp
ram:0003d13e  ld.w 0x0[sp],lp
ram:0003d142  add 0x4,sp
ram:0003d144  jmp [lp]
*/
