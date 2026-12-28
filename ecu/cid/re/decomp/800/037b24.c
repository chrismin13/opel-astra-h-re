// list_add_head @ ram:00037b24  (32 bytes)

/* Double linked list */

void list_add_head(undefined4 *param_1,undefined4 param_2)

{
  list_link(param_1,*param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00037b24  add -0x4,sp
ram:00037b26  st.w lp,0x0[sp]
ram:00037b2a  mov r6,r10
ram:00037b2c  mov r7,r12
ram:00037b2e  mov r10,r11
ram:00037b30  mov r10,r6
ram:00037b32  ld.w 0x0[r11],r7
ram:00037b36  mov r12,r8
ram:00037b38  jarl 0x00037bc0,lp
ram:00037b3c  ld.w 0x0[sp],lp
ram:00037b40  add 0x4,sp
ram:00037b42  jmp [lp]
*/
