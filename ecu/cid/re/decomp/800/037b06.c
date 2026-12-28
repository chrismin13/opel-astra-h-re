// list_add_tail @ ram:00037b06  (30 bytes)

/* Double linked list */

void list_add_tail(undefined4 param_1,undefined4 param_2)

{
  list_link(param_1,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00037b06  add -0x4,sp
ram:00037b08  st.w lp,0x0[sp]
ram:00037b0c  mov r6,r10
ram:00037b0e  mov r7,r12
ram:00037b10  mov r10,r11
ram:00037b12  mov r10,r6
ram:00037b14  mov r11,r7
ram:00037b16  mov r12,r8
ram:00037b18  jarl 0x00037bc0,lp
ram:00037b1c  ld.w 0x0[sp],lp
ram:00037b20  add 0x4,sp
ram:00037b22  jmp [lp]
*/
