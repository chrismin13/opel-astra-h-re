// cputime_start @ ram:0003a908  (70 bytes)

/* Start of a measurement */

void cputime_start(void)

{
  short sVar1;
  
  sVar1 = os_current_task();
  cputime_now(&DAT_ram_010e6be8 + sVar1 * 0x27c);
  return;
}


/* ---- disassembly ----
ram:0003a908  add -0x8,sp
ram:0003a90a  st.w lp,0x4[sp]
ram:0003a90e  st.w r29,0x0[sp]
ram:0003a912  jarl 0x00008a92,lp
ram:0003a916  mov r10,r29
ram:0003a918  mov r29,r17
ram:0003a91a  sxh r17
ram:0003a91c  mulhi 0x27c,r17,r16
ram:0003a920  mov 0x10e6be8,r14
ram:0003a926  mov r16,r15
ram:0003a928  add r14,r15
ram:0003a92a  mov r15,r6
ram:0003a92c  jarl 0x000385d0,lp
ram:0003a930  mov r29,r13
ram:0003a932  sxh r13
ram:0003a934  mulhi 0x27c,r13,r12
ram:0003a938  mov 0x10e6be8,r10
ram:0003a93e  mov r12,r11
ram:0003a940  add r10,r11
ram:0003a942  ld.w 0x4[sp],lp
ram:0003a946  ld.w 0x0[sp],r29
ram:0003a94a  add 0x8,sp
ram:0003a94c  jmp [lp]
*/
