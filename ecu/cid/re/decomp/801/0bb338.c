// exit_list_add @ ram:000bb338  (60 bytes)

/* Adds a record */

void exit_list_add(int param_1)

{
  int unaff_gp;
  
  lib_lock();
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(unaff_gp + 0x4c788);
  *(int *)(unaff_gp + 0x4c788) = param_1;
  lib_unlock();
  return;
}


/* ---- disassembly ----
ram:000bb338  add -0xc,sp
ram:000bb33a  st.w lp,0x8[sp]
ram:000bb33e  st.w r28,0x4[sp]
ram:000bb342  addi 0x4,sp,r28
ram:000bb346  st.w r29,0x0[sp]
ram:000bb34a  mov r6,r29
ram:000bb34c  jarl 0x000bafd4,lp
ram:000bb350  movhi 0x5,gp,r1
ram:000bb354  ld.w -0x3878[r1],r12
ram:000bb358  st.w r12,0x4[r29]
ram:000bb35c  st.w r29,-0x3878[r1]
ram:000bb360  jarl 0x000bafd2,lp
ram:000bb364  ld.w 0x0[sp],r29
ram:000bb368  ld.w 0x8[sp],lp
ram:000bb36c  ld.w 0x4[sp],r28
ram:000bb370  add 0xc,sp
ram:000bb372  jmp [lp]
*/
