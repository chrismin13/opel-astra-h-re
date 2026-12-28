// printf @ ram:000b82da  (58 bytes)

/* To the standard output */

void printf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;
  
  vfprintf(unaff_gp + 0x4d060,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000b82da  addi -0x18,sp,sp
ram:000b82de  st.w r8,0x10[sp]
ram:000b82e2  st.w r7,0xc[sp]
ram:000b82e6  st.w lp,0x4[sp]
ram:000b82ea  st.w r28,0x0[sp]
ram:000b82ee  mov sp,r28
ram:000b82f0  ld.w 0xc[sp],r8
ram:000b82f4  ld.w 0x10[sp],r9
ram:000b82f8  mov r6,r7
ram:000b82fa  movhi 0x5,gp,r6
ram:000b82fe  movea -0x2fa0,r6,r6
ram:000b8302  jarl 0x000b8dd2,lp
ram:000b8306  ld.w 0x4[sp],lp
ram:000b830a  ld.w 0x0[sp],r28
ram:000b830e  addi 0x18,sp,sp
ram:000b8312  jmp [lp]
*/
