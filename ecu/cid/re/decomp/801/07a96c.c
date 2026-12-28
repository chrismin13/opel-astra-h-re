// CInputCoolant_Get @ ram:0007a96c  (50 bytes)

/* Raw - 40 C */

int CInputCoolant_Get(undefined4 param_1)

{
  byte bStack_5;
  
  bStack_5 = 0;
  sig_ls_145_b2_3(param_1,&bStack_5);
  return (int)(short)(bStack_5 - 0x28);
}


/* ---- disassembly ----
ram:0007a96c  add -0x8,sp
ram:0007a96e  st.w lp,0x4[sp]
ram:0007a972  mov r6,r10
ram:0007a974  st.b r0,0x3[sp]
ram:0007a978  mov r10,r6
ram:0007a97a  movea 0x3,sp,r7
ram:0007a97e  jarl 0x000285f8,lp
ram:0007a982  ld.bu 0x3[sp],r17
ram:0007a986  addi -0x28,r17,r16
ram:0007a98a  mov r16,r15
ram:0007a98c  sxh r15
ram:0007a98e  mov r15,r14
ram:0007a990  mov r14,r11
ram:0007a992  sxh r11
ram:0007a994  mov r11,r10
ram:0007a996  ld.w 0x4[sp],lp
ram:0007a99a  add 0x8,sp
ram:0007a99c  jmp [lp]
*/
