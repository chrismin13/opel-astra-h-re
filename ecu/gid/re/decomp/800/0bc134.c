// FUN_ram_000bc134 @ ram:000bc134  (50 bytes)

void FUN_ram_000bc134(int param_1,undefined4 *param_2)

{
  if (param_1 != -1) {
    param_2[1] = param_2[1] + -1;
                    /* WARNING: Could not recover jumptable at 0x000bc154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_2[3])(param_1,*param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000bc134  mov r7,r8
ram:000bc136  cmp -0x1,r6
ram:000bc138  be 0x000bc156
ram:000bc13a  ld.w 0x4[r8],r12
ram:000bc13e  ld.w 0xc[r8],r11
ram:000bc142  ld.w 0x0[r8],r7
ram:000bc146  movhi 0x0,r29,lp
ram:000bc14a  add -0x1,r12
ram:000bc14c  st.w r12,0x4[r8]
ram:000bc150  movea 0x22,lp,lp
ram:000bc154  jmp [r11]
ram:000bc156  LAB_ram_000bc156: ld.w 0x0[sp],r29
ram:000bc15a  ld.w 0x8[sp],lp
ram:000bc15e  ld.w 0x4[sp],r28
ram:000bc162  add 0xc,sp
ram:000bc164  jmp [lp]
*/
