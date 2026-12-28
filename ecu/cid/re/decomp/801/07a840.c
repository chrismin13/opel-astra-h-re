// CInputOutsideTemp_Get @ ram:0007a840  (50 bytes)

/* Raw - 320 = temperature in 1/8 C */

int CInputOutsideTemp_Get(undefined4 param_1)

{
  short sStack_6;
  
  sStack_6 = 0;
  sig_ls_350_b1_2(param_1,&sStack_6);
  return (int)(short)(sStack_6 + -0x140);
}


/* ---- disassembly ----
ram:0007a840  add -0x8,sp
ram:0007a842  st.w lp,0x4[sp]
ram:0007a846  mov r6,r10
ram:0007a848  st.h r0,0x2[sp]
ram:0007a84c  mov r10,r6
ram:0007a84e  movea 0x2,sp,r7
ram:0007a852  jarl 0x00028f02,lp
ram:0007a856  ld.hu 0x2[sp],r17
ram:0007a85a  addi -0x140,r17,r16
ram:0007a85e  mov r16,r15
ram:0007a860  sxh r15
ram:0007a862  mov r15,r14
ram:0007a864  mov r14,r11
ram:0007a866  sxh r11
ram:0007a868  mov r11,r10
ram:0007a86a  ld.w 0x4[sp],lp
ram:0007a86e  add 0x8,sp
ram:0007a870  jmp [lp]
*/
