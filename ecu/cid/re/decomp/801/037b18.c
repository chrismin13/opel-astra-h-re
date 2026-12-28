// list_add_tail @ ram:00037b18  (30 bytes)

/* Double linked list */

void list_add_tail(undefined4 param_1,undefined4 param_2)

{
  list_link(param_1,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00037b18  add -0x4,sp
ram:00037b1a  st.w lp,0x0[sp]
ram:00037b1e  mov r6,r10
ram:00037b20  mov r7,r12
ram:00037b22  mov r10,r11
ram:00037b24  mov r10,r6
ram:00037b26  mov r11,r7
ram:00037b28  mov r12,r8
ram:00037b2a  jarl 0x00037bd2,lp
ram:00037b2e  ld.w 0x0[sp],lp
ram:00037b32  add 0x4,sp
ram:00037b34  jmp [lp]
*/
