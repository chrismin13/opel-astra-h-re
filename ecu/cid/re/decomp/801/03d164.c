// CPriorityHandling_PopupTimeout @ ram:0003d164  (68 bytes)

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
ram:0003d164  add -0x4,sp
ram:0003d166  st.w lp,0x0[sp]
ram:0003d16a  jarl 0x0003bda8,lp
ram:0003d16e  mov r10,r6
ram:0003d170  mov 0x8,r7
ram:0003d172  jarl 0x0002e1d4,lp
ram:0003d176  mov 0xc58f8,r6
ram:0003d17c  jarl 0x0002e230,lp
ram:0003d180  mov 0x1088e64,r6
ram:0003d186  mov 0x3,r7
ram:0003d188  mov 0x0,r8
ram:0003d18a  jarl 0x0003df88,lp
ram:0003d18e  movhi 0x109,r0,r1
ram:0003d192  st.b r0,-0x7000[r1]
ram:0003d196  mov 0x1088ccc,r6
ram:0003d19c  jarl 0x0003cddc,lp
ram:0003d1a0  ld.w 0x0[sp],lp
ram:0003d1a4  add 0x4,sp
ram:0003d1a6  jmp [lp]
*/
