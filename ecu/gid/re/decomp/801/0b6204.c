// FUN_ram_000b6204 @ ram:000b6204  (122 bytes)

int FUN_ram_000b6204(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  
  iVar1 = 0;
  switch(param_1) {
  case 1:
    iVar1 = unaff_gp + -0x5764;
    break;
  case 2:
    iVar1 = unaff_gp + -0x5718;
    break;
  case 3:
    iVar1 = unaff_gp + -0x56e0;
    break;
  case 4:
    iVar1 = unaff_gp + -0x5634;
    break;
  case 5:
    iVar1 = unaff_gp + -0x56ac;
    break;
  case 6:
    iVar1 = unaff_gp + -0x568c;
    break;
  case 7:
    iVar1 = unaff_gp + -0x5668;
    break;
  case 8:
    iVar1 = unaff_gp + -0x5650;
    break;
  case 9:
    iVar1 = unaff_gp + -0x5750;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b6204  add -0x8,sp
ram:000b6206  st.w lp,0x4[sp]
ram:000b620a  st.w r28,0x0[sp]
ram:000b620e  mov sp,r28
ram:000b6210  mov 0x0,r10
ram:000b6212  add -0x1,r6
ram:000b6214  cmp 0x8,r6
ram:000b6216  bh 0x000b6284
ram:000b6218  switchD: switch r6
ram:000b622c  caseD_1: movhi 0x0,gp,r10
ram:000b6230  movea -0x5764,r10,r10
ram:000b6234  br 0x000b6284
ram:000b6236  caseD_2: movhi 0x0,gp,r10
ram:000b623a  movea -0x5718,r10,r10
ram:000b623e  br 0x000b6284
ram:000b6240  caseD_3: movhi 0x0,gp,r10
ram:000b6244  movea -0x56e0,r10,r10
ram:000b6248  br 0x000b6284
ram:000b624a  caseD_4: movhi 0x0,gp,r10
ram:000b624e  movea -0x5634,r10,r10
ram:000b6252  br 0x000b6284
ram:000b6254  caseD_5: movhi 0x0,gp,r10
ram:000b6258  movea -0x56ac,r10,r10
ram:000b625c  br 0x000b6284
ram:000b625e  caseD_6: movhi 0x0,gp,r10
ram:000b6262  movea -0x568c,r10,r10
ram:000b6266  br 0x000b6284
ram:000b6268  caseD_7: movhi 0x0,gp,r10
ram:000b626c  movea -0x5668,r10,r10
ram:000b6270  br 0x000b6284
ram:000b6272  caseD_8: movhi 0x0,gp,r10
ram:000b6276  movea -0x5650,r10,r10
ram:000b627a  br 0x000b6284
ram:000b627c  caseD_9: movhi 0x0,gp,r10
ram:000b6280  movea -0x5750,r10,r10
ram:000b6284  default: ld.w 0x4[sp],lp
ram:000b6288  ld.w 0x0[sp],r28
ram:000b628c  add 0x8,sp
ram:000b628e  jmp [lp]
*/
