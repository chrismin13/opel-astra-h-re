// cxx_error_text @ ram:000b0b3a  (122 bytes)

/* Text of a C++ runtime error number */

int cxx_error_text(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  
  iVar1 = 0;
  switch(param_1) {
  case 1:
    iVar1 = unaff_gp + -0x537c;
    break;
  case 2:
    iVar1 = unaff_gp + -0x5330;
    break;
  case 3:
    iVar1 = unaff_gp + -0x52f8;
    break;
  case 4:
    iVar1 = unaff_gp + -0x524c;
    break;
  case 5:
    iVar1 = unaff_gp + -0x52c4;
    break;
  case 6:
    iVar1 = unaff_gp + -0x52a4;
    break;
  case 7:
    iVar1 = unaff_gp + -0x5280;
    break;
  case 8:
    iVar1 = unaff_gp + -0x5268;
    break;
  case 9:
    iVar1 = unaff_gp + -0x5368;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b0b3a  add -0x8,sp
ram:000b0b3c  st.w lp,0x4[sp]
ram:000b0b40  st.w r28,0x0[sp]
ram:000b0b44  mov sp,r28
ram:000b0b46  mov 0x0,r10
ram:000b0b48  add -0x1,r6
ram:000b0b4a  cmp 0x8,r6
ram:000b0b4c  bh 0x000b0bba
ram:000b0b4e  switchD: switch r6
ram:000b0b62  caseD_1: movhi 0x0,gp,r10
ram:000b0b66  movea -0x537c,r10,r10
ram:000b0b6a  br 0x000b0bba
ram:000b0b6c  caseD_2: movhi 0x0,gp,r10
ram:000b0b70  movea -0x5330,r10,r10
ram:000b0b74  br 0x000b0bba
ram:000b0b76  caseD_3: movhi 0x0,gp,r10
ram:000b0b7a  movea -0x52f8,r10,r10
ram:000b0b7e  br 0x000b0bba
ram:000b0b80  caseD_4: movhi 0x0,gp,r10
ram:000b0b84  movea -0x524c,r10,r10
ram:000b0b88  br 0x000b0bba
ram:000b0b8a  caseD_5: movhi 0x0,gp,r10
ram:000b0b8e  movea -0x52c4,r10,r10
ram:000b0b92  br 0x000b0bba
ram:000b0b94  caseD_6: movhi 0x0,gp,r10
ram:000b0b98  movea -0x52a4,r10,r10
ram:000b0b9c  br 0x000b0bba
ram:000b0b9e  caseD_7: movhi 0x0,gp,r10
ram:000b0ba2  movea -0x5280,r10,r10
ram:000b0ba6  br 0x000b0bba
ram:000b0ba8  caseD_8: movhi 0x0,gp,r10
ram:000b0bac  movea -0x5268,r10,r10
ram:000b0bb0  br 0x000b0bba
ram:000b0bb2  caseD_9: movhi 0x0,gp,r10
ram:000b0bb6  movea -0x5368,r10,r10
ram:000b0bba  default: ld.w 0x4[sp],lp
ram:000b0bbe  ld.w 0x0[sp],r28
ram:000b0bc2  add 0x8,sp
ram:000b0bc4  jmp [lp]
*/
