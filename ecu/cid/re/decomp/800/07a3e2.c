// CInputCoolant_Get @ ram:0007a3e2  (50 bytes)

/* Raw - 40 C */

int CInputCoolant_Get(undefined4 param_1)

{
  byte bStack_5;
  
  bStack_5 = 0;
  sig_ls_145_b2_3(param_1,&bStack_5);
  return (int)(short)(bStack_5 - 0x28);
}


/* ---- disassembly ----
ram:0007a3e2  add -0x8,sp
ram:0007a3e4  st.w lp,0x4[sp]
ram:0007a3e8  mov r6,r10
ram:0007a3ea  st.b r0,0x3[sp]
ram:0007a3ee  mov r10,r6
ram:0007a3f0  movea 0x3,sp,r7
ram:0007a3f4  jarl 0x000285e6,lp
ram:0007a3f8  ld.bu 0x3[sp],r17
ram:0007a3fc  addi -0x28,r17,r16
ram:0007a400  mov r16,r15
ram:0007a402  sxh r15
ram:0007a404  mov r15,r14
ram:0007a406  mov r14,r11
ram:0007a408  sxh r11
ram:0007a40a  mov r11,r10
ram:0007a40c  ld.w 0x4[sp],lp
ram:0007a410  add 0x8,sp
ram:0007a412  jmp [lp]
*/
