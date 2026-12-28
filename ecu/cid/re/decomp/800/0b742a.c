// printf @ ram:000b742a  (58 bytes)

/* To the standard output */

void printf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;
  
  vfprintf(unaff_gp + 0x4c738,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000b742a  addi -0x18,sp,sp
ram:000b742e  st.w r8,0x10[sp]
ram:000b7432  st.w r7,0xc[sp]
ram:000b7436  st.w lp,0x4[sp]
ram:000b743a  st.w r28,0x0[sp]
ram:000b743e  mov sp,r28
ram:000b7440  ld.w 0xc[sp],r8
ram:000b7444  ld.w 0x10[sp],r9
ram:000b7448  mov r6,r7
ram:000b744a  movhi 0x5,gp,r6
ram:000b744e  movea -0x38c8,r6,r6
ram:000b7452  jarl 0x000b7f22,lp
ram:000b7456  ld.w 0x4[sp],lp
ram:000b745a  ld.w 0x0[sp],r28
ram:000b745e  addi 0x18,sp,sp
ram:000b7462  jmp [lp]
*/
