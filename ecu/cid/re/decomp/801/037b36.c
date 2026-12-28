// list_add_head @ ram:00037b36  (32 bytes)

/* Double linked list */

void list_add_head(undefined4 *param_1,undefined4 param_2)

{
  list_link(param_1,*param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00037b36  add -0x4,sp
ram:00037b38  st.w lp,0x0[sp]
ram:00037b3c  mov r6,r10
ram:00037b3e  mov r7,r12
ram:00037b40  mov r10,r11
ram:00037b42  mov r10,r6
ram:00037b44  ld.w 0x0[r11],r7
ram:00037b48  mov r12,r8
ram:00037b4a  jarl 0x00037bd2,lp
ram:00037b4e  ld.w 0x0[sp],lp
ram:00037b52  add 0x4,sp
ram:00037b54  jmp [lp]
*/
