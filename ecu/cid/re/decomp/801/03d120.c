// CPriorityHandling_MainTimeout @ ram:0003d120  (68 bytes)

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
ram:0003d120  add -0x4,sp
ram:0003d122  st.w lp,0x0[sp]
ram:0003d126  jarl 0x0003bda8,lp
ram:0003d12a  mov r10,r6
ram:0003d12c  mov 0x8,r7
ram:0003d12e  jarl 0x0002e1d4,lp
ram:0003d132  mov 0xc58d0,r6
ram:0003d138  jarl 0x0002e230,lp
ram:0003d13c  mov 0x1088ccc,r6
ram:0003d142  mov 0x3,r7
ram:0003d144  mov 0x0,r8
ram:0003d146  jarl 0x0003df88,lp
ram:0003d14a  movhi 0x109,r0,r1
ram:0003d14e  st.b r0,-0x7003[r1]
ram:0003d152  mov 0x1088ccc,r6
ram:0003d158  jarl 0x0003cddc,lp
ram:0003d15c  ld.w 0x0[sp],lp
ram:0003d160  add 0x4,sp
ram:0003d162  jmp [lp]
*/
