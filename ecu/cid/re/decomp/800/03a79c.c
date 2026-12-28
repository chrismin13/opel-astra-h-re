// task_wait_flags @ ram:0003a79c  (60 bytes)

/* os_flag_wait with processor time accounting */

undefined4 task_wait_flags(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  cputime_end_wait(0x10f);
  uVar1 = os_flag_wait(param_1,param_2);
  cputime_start();
  return uVar1;
}


/* ---- disassembly ----
ram:0003a79c  add -0xc,sp
ram:0003a79e  st.w lp,0x8[sp]
ram:0003a7a2  st.w r28,0x4[sp]
ram:0003a7a6  st.w r29,0x0[sp]
ram:0003a7aa  mov r6,r29
ram:0003a7ac  mov r7,r28
ram:0003a7ae  movea 0x10f,r0,r6
ram:0003a7b2  jarl 0x0003ab38,lp
ram:0003a7b6  mov r29,r6
ram:0003a7b8  mov r28,r7
ram:0003a7ba  jarl 0x000094f4,lp
ram:0003a7be  mov r10,r29
ram:0003a7c0  jarl 0x0003a8ea,lp
ram:0003a7c4  mov r29,r11
ram:0003a7c6  mov r11,r10
ram:0003a7c8  ld.w 0x8[sp],lp
ram:0003a7cc  ld.w 0x0[sp],r29
ram:0003a7d0  ld.w 0x4[sp],r28
ram:0003a7d4  add 0xc,sp
ram:0003a7d6  jmp [lp]
*/
