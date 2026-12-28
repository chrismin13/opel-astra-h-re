// exit_list_add @ ram:000ba488  (60 bytes)

/* Adds a record */

void exit_list_add(int param_1)

{
  int unaff_gp;
  
  lib_lock();
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(unaff_gp + 0x4be60);
  *(int *)(unaff_gp + 0x4be60) = param_1;
  lib_unlock();
  return;
}


/* ---- disassembly ----
ram:000ba488  add -0xc,sp
ram:000ba48a  st.w lp,0x8[sp]
ram:000ba48e  st.w r28,0x4[sp]
ram:000ba492  addi 0x4,sp,r28
ram:000ba496  st.w r29,0x0[sp]
ram:000ba49a  mov r6,r29
ram:000ba49c  jarl 0x000ba124,lp
ram:000ba4a0  movhi 0x5,gp,r1
ram:000ba4a4  ld.w -0x41a0[r1],r12
ram:000ba4a8  st.w r12,0x4[r29]
ram:000ba4ac  st.w r29,-0x41a0[r1]
ram:000ba4b0  jarl 0x000ba122,lp
ram:000ba4b4  ld.w 0x0[sp],r29
ram:000ba4b8  ld.w 0x8[sp],lp
ram:000ba4bc  ld.w 0x4[sp],r28
ram:000ba4c0  add 0xc,sp
ram:000ba4c2  jmp [lp]
*/
