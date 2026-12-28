// can_task_640ms @ ram:00009a98  (22 bytes)

/* Every 640 ms: cyclic messages of class 0x100 */

void can_task_640ms(void)

{
  StackSup_Tick(0x100);
  return;
}


/* ---- disassembly ----
ram:00009a98  add -0x4,sp
ram:00009a9a  st.w lp,0x0[sp]
ram:00009a9e  movea 0x100,r0,r6
ram:00009aa2  jarl 0x0003b784,lp
ram:00009aa6  ld.w 0x0[sp],lp
ram:00009aaa  add 0x4,sp
ram:00009aac  jmp [lp]
*/
