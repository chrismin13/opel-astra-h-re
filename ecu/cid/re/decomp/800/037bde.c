// list_insert_before @ ram:00037bde  (32 bytes)

/* Double linked list */

void list_insert_before(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  list_link(param_1,*param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00037bde  add -0x4,sp
ram:00037be0  st.w lp,0x0[sp]
ram:00037be4  mov r6,r10
ram:00037be6  mov r7,r11
ram:00037be8  mov r8,r12
ram:00037bea  mov r10,r6
ram:00037bec  ld.w 0x0[r11],r7
ram:00037bf0  mov r12,r8
ram:00037bf2  jarl 0x00037bc0,lp
ram:00037bf6  ld.w 0x0[sp],lp
ram:00037bfa  add 0x4,sp
ram:00037bfc  jmp [lp]
*/
