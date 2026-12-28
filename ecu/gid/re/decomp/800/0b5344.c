// FUN_ram_000b5344 @ ram:000b5344  (122 bytes)

int FUN_ram_000b5344(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  
  iVar1 = 0;
  switch(param_1) {
  case 1:
    iVar1 = unaff_gp + -0x5768;
    break;
  case 2:
    iVar1 = unaff_gp + -0x571c;
    break;
  case 3:
    iVar1 = unaff_gp + -0x56e4;
    break;
  case 4:
    iVar1 = unaff_gp + -0x5638;
    break;
  case 5:
    iVar1 = unaff_gp + -0x56b0;
    break;
  case 6:
    iVar1 = unaff_gp + -0x5690;
    break;
  case 7:
    iVar1 = unaff_gp + -0x566c;
    break;
  case 8:
    iVar1 = unaff_gp + -0x5654;
    break;
  case 9:
    iVar1 = unaff_gp + -0x5754;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b5344  add -0x8,sp
ram:000b5346  st.w lp,0x4[sp]
ram:000b534a  st.w r28,0x0[sp]
ram:000b534e  mov sp,r28
ram:000b5350  mov 0x0,r10
ram:000b5352  add -0x1,r6
ram:000b5354  cmp 0x8,r6
ram:000b5356  bh 0x000b53c4
ram:000b5358  switchD: switch r6
ram:000b536c  caseD_1: movhi 0x0,gp,r10
ram:000b5370  movea -0x5768,r10,r10
ram:000b5374  br 0x000b53c4
ram:000b5376  caseD_2: movhi 0x0,gp,r10
ram:000b537a  movea -0x571c,r10,r10
ram:000b537e  br 0x000b53c4
ram:000b5380  caseD_3: movhi 0x0,gp,r10
ram:000b5384  movea -0x56e4,r10,r10
ram:000b5388  br 0x000b53c4
ram:000b538a  caseD_4: movhi 0x0,gp,r10
ram:000b538e  movea -0x5638,r10,r10
ram:000b5392  br 0x000b53c4
ram:000b5394  caseD_5: movhi 0x0,gp,r10
ram:000b5398  movea -0x56b0,r10,r10
ram:000b539c  br 0x000b53c4
ram:000b539e  caseD_6: movhi 0x0,gp,r10
ram:000b53a2  movea -0x5690,r10,r10
ram:000b53a6  br 0x000b53c4
ram:000b53a8  caseD_7: movhi 0x0,gp,r10
ram:000b53ac  movea -0x566c,r10,r10
ram:000b53b0  br 0x000b53c4
ram:000b53b2  caseD_8: movhi 0x0,gp,r10
ram:000b53b6  movea -0x5654,r10,r10
ram:000b53ba  br 0x000b53c4
ram:000b53bc  caseD_9: movhi 0x0,gp,r10
ram:000b53c0  movea -0x5754,r10,r10
ram:000b53c4  default: ld.w 0x4[sp],lp
ram:000b53c8  ld.w 0x0[sp],r28
ram:000b53cc  add 0x8,sp
ram:000b53ce  jmp [lp]
*/
