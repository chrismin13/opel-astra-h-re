// cxx_error_text @ ram:000afc8a  (122 bytes)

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
ram:000afc8a  add -0x8,sp
ram:000afc8c  st.w lp,0x4[sp]
ram:000afc90  st.w r28,0x0[sp]
ram:000afc94  mov sp,r28
ram:000afc96  mov 0x0,r10
ram:000afc98  add -0x1,r6
ram:000afc9a  cmp 0x8,r6
ram:000afc9c  bh 0x000afd0a
ram:000afc9e  switchD: switch r6
ram:000afcb2  caseD_1: movhi 0x0,gp,r10
ram:000afcb6  movea -0x537c,r10,r10
ram:000afcba  br 0x000afd0a
ram:000afcbc  caseD_2: movhi 0x0,gp,r10
ram:000afcc0  movea -0x5330,r10,r10
ram:000afcc4  br 0x000afd0a
ram:000afcc6  caseD_3: movhi 0x0,gp,r10
ram:000afcca  movea -0x52f8,r10,r10
ram:000afcce  br 0x000afd0a
ram:000afcd0  caseD_4: movhi 0x0,gp,r10
ram:000afcd4  movea -0x524c,r10,r10
ram:000afcd8  br 0x000afd0a
ram:000afcda  caseD_5: movhi 0x0,gp,r10
ram:000afcde  movea -0x52c4,r10,r10
ram:000afce2  br 0x000afd0a
ram:000afce4  caseD_6: movhi 0x0,gp,r10
ram:000afce8  movea -0x52a4,r10,r10
ram:000afcec  br 0x000afd0a
ram:000afcee  caseD_7: movhi 0x0,gp,r10
ram:000afcf2  movea -0x5280,r10,r10
ram:000afcf6  br 0x000afd0a
ram:000afcf8  caseD_8: movhi 0x0,gp,r10
ram:000afcfc  movea -0x5268,r10,r10
ram:000afd00  br 0x000afd0a
ram:000afd02  caseD_9: movhi 0x0,gp,r10
ram:000afd06  movea -0x5368,r10,r10
ram:000afd0a  default: ld.w 0x4[sp],lp
ram:000afd0e  ld.w 0x0[sp],r28
ram:000afd12  add 0x8,sp
ram:000afd14  jmp [lp]
*/
