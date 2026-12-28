// CInputOutsideTemp_Get @ ram:0007a2b6  (50 bytes)

/* Raw - 320 = temperature in 1/8 C */

int CInputOutsideTemp_Get(undefined4 param_1)

{
  short sStack_6;
  
  sStack_6 = 0;
  sig_ls_350_b1_2(param_1,&sStack_6);
  return (int)(short)(sStack_6 + -0x140);
}


/* ---- disassembly ----
ram:0007a2b6  add -0x8,sp
ram:0007a2b8  st.w lp,0x4[sp]
ram:0007a2bc  mov r6,r10
ram:0007a2be  st.h r0,0x2[sp]
ram:0007a2c2  mov r10,r6
ram:0007a2c4  movea 0x2,sp,r7
ram:0007a2c8  jarl 0x00028ef0,lp
ram:0007a2cc  ld.hu 0x2[sp],r17
ram:0007a2d0  addi -0x140,r17,r16
ram:0007a2d4  mov r16,r15
ram:0007a2d6  sxh r15
ram:0007a2d8  mov r15,r14
ram:0007a2da  mov r14,r11
ram:0007a2dc  sxh r11
ram:0007a2de  mov r11,r10
ram:0007a2e0  ld.w 0x4[sp],lp
ram:0007a2e4  add 0x8,sp
ram:0007a2e6  jmp [lp]
*/
