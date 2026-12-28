// list_insert_before @ ram:00037bf0  (32 bytes)

/* Double linked list */

void list_insert_before(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  list_link(param_1,*param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00037bf0  add -0x4,sp
ram:00037bf2  st.w lp,0x0[sp]
ram:00037bf6  mov r6,r10
ram:00037bf8  mov r7,r11
ram:00037bfa  mov r8,r12
ram:00037bfc  mov r10,r6
ram:00037bfe  ld.w 0x0[r11],r7
ram:00037c02  mov r12,r8
ram:00037c04  jarl 0x00037bd2,lp
ram:00037c08  ld.w 0x0[sp],lp
ram:00037c0c  add 0x4,sp
ram:00037c0e  jmp [lp]
*/
