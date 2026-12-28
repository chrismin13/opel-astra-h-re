// CCcMonitor_dtor @ ram:00082942  (34 bytes)

/* Destructor */

void CCcMonitor_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00082942  add -0x4,sp
ram:00082944  st.w lp,0x0[sp]
ram:00082948  mov r6,r10
ram:0008294a  cmp r0,r10
ram:0008294c  be 0x0008295c
ram:0008294e  andi 0x1,r7,r17
ram:00082952  cmp r0,r17
ram:00082954  be 0x0008295c
ram:00082956  mov r10,r6
ram:00082958  jarl 0x000afd6e,lp
ram:0008295c  LAB_ram_0008295c: ld.w 0x0[sp],lp
ram:00082960  add 0x4,sp
ram:00082962  jmp [lp]
*/
