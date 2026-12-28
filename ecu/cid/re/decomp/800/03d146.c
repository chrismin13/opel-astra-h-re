// CPriorityHandling_PopupTimeout @ ram:0003d146  (68 bytes)

/* 2600 ms without drawing: the popup owner loses its entry */

void CPriorityHandling_PopupTimeout(void)

{
  undefined4 uVar1;
  
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("New P-CDO CPS timeout, remove P-CDO\n");
  CPriorityTable_DeleteWhere(&DAT_ram_01088e64,3,0);
  DAT_ram_01089000 = 0;
  CPriorityHandling_Calculate(&DAT_ram_01088ccc);
  return;
}


/* ---- disassembly ----
ram:0003d146  add -0x4,sp
ram:0003d148  st.w lp,0x0[sp]
ram:0003d14c  jarl 0x0003bd8a,lp
ram:0003d150  mov r10,r6
ram:0003d152  mov 0x8,r7
ram:0003d154  jarl 0x0002e1c2,lp
ram:0003d158  mov 0xc4a2c,r6
ram:0003d15e  jarl 0x0002e21e,lp
ram:0003d162  mov 0x1088e64,r6
ram:0003d168  mov 0x3,r7
ram:0003d16a  mov 0x0,r8
ram:0003d16c  jarl 0x0003df6a,lp
ram:0003d170  movhi 0x109,r0,r1
ram:0003d174  st.b r0,-0x7000[r1]
ram:0003d178  mov 0x1088ccc,r6
ram:0003d17e  jarl 0x0003cdbe,lp
ram:0003d182  ld.w 0x0[sp],lp
ram:0003d186  add 0x4,sp
ram:0003d188  jmp [lp]
*/
