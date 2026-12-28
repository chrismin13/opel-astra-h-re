// cputime_start @ ram:0003a8ea  (70 bytes)

/* Start of a measurement */

void cputime_start(void)

{
  short sVar1;
  
  sVar1 = os_current_task();
  cputime_now(&DAT_ram_010e62c0 + sVar1 * 0x27c);
  return;
}


/* ---- disassembly ----
ram:0003a8ea  add -0x8,sp
ram:0003a8ec  st.w lp,0x4[sp]
ram:0003a8f0  st.w r29,0x0[sp]
ram:0003a8f4  jarl 0x00008a92,lp
ram:0003a8f8  mov r10,r29
ram:0003a8fa  mov r29,r17
ram:0003a8fc  sxh r17
ram:0003a8fe  mulhi 0x27c,r17,r16
ram:0003a902  mov 0x10e62c0,r14
ram:0003a908  mov r16,r15
ram:0003a90a  add r14,r15
ram:0003a90c  mov r15,r6
ram:0003a90e  jarl 0x000385be,lp
ram:0003a912  mov r29,r13
ram:0003a914  sxh r13
ram:0003a916  mulhi 0x27c,r13,r12
ram:0003a91a  mov 0x10e62c0,r10
ram:0003a920  mov r12,r11
ram:0003a922  add r10,r11
ram:0003a924  ld.w 0x4[sp],lp
ram:0003a928  ld.w 0x0[sp],r29
ram:0003a92c  add 0x8,sp
ram:0003a92e  jmp [lp]
*/
