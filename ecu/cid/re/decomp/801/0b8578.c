// fmt_pad @ ram:000b8578  (36 bytes)

/* Field width, sign, left or right */

uint fmt_pad(uint *param_1,char *param_2)

{
  char cVar1;
  int unaff_gp;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  char *pcVar5;
  uint uStack_2c;
  
  fmt_pad_body();
  uVar3 = param_1[2];
  UNRECOVERED_JUMPTABLE_00 = (code *)param_1[3];
  if (param_2 == (char *)0x0) {
    param_2 = (char *)(unaff_gp + -0x4dee);
  }
  uVar2 = strlen(param_2);
  if ((*(char *)((int)param_1 + 0x15) != '\0') && (param_1[1] < uVar2)) {
    uVar2 = param_1[1];
  }
  uStack_2c = *param_1;
  if ((int)*param_1 < (int)uVar2) {
    uStack_2c = uVar2;
  }
  pcVar5 = param_2;
  if ((char)param_1[4] == '\0') {
    uVar4 = 0x20;
  }
  else {
    cVar1 = *param_2;
    if (((cVar1 == '-') || (cVar1 == '+')) || (cVar1 == ' ')) {
      pcVar5 = param_2 + 1;
    }
    if ((*pcVar5 == '0') && ((byte)(pcVar5[1] | 0x20U) == 0x78)) {
      pcVar5 = pcVar5 + 2;
    }
    uVar4 = 0x30;
  }
  if (param_2 < pcVar5) {
                    /* WARNING: Could not recover jumptable at 0x000b8666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)((int)*param_2,uVar3);
    return uVar3;
  }
  if ((*(char *)((int)param_1 + 0x11) == '\0') && (0 < (int)(uStack_2c - uVar2))) {
                    /* WARNING: Could not recover jumptable at 0x000b868e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)(uVar4,uVar3);
    return uVar3;
  }
  if (pcVar5 < param_2 + uVar2) {
                    /* WARNING: Could not recover jumptable at 0x000b86ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)((int)*pcVar5,uVar3);
    return uVar3;
  }
  if (0 < (int)(uStack_2c - uVar2)) {
                    /* WARNING: Could not recover jumptable at 0x000b86c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)(0x20,uVar3);
    return uVar3;
  }
  return uStack_2c;
}


/* ---- disassembly ----
ram:000b8578  addi -0x30,sp,sp
ram:000b857c  st.w lp,0x2c[sp]
ram:000b8580  st.w r28,0x28[sp]
ram:000b8584  addi 0x28,sp,r28
ram:000b8588  st.w r25,0x24[sp]
ram:000b858c  st.w r26,0x20[sp]
ram:000b8590  st.w r27,0x1c[sp]
ram:000b8594  st.w r29,0x18[sp]
ram:000b8598  jarl 0x000b859c,r29
*/
