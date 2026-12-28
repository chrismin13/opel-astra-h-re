// FUN_ram_000bcff4 @ ram:000bcff4  (50 bytes)

void FUN_ram_000bcff4(int param_1,undefined4 *param_2)

{
  if (param_1 != -1) {
    param_2[1] = param_2[1] + -1;
                    /* WARNING: Could not recover jumptable at 0x000bd014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_2[3])(param_1,*param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000bcff4  mov r7,r8
ram:000bcff6  cmp -0x1,r6
ram:000bcff8  be 0x000bd016
ram:000bcffa  ld.w 0x4[r8],r12
ram:000bcffe  ld.w 0xc[r8],r11
ram:000bd002  ld.w 0x0[r8],r7
ram:000bd006  movhi 0x0,r29,lp
ram:000bd00a  add -0x1,r12
ram:000bd00c  st.w r12,0x4[r8]
ram:000bd010  movea 0x22,lp,lp
ram:000bd014  jmp [r11]
ram:000bd016  LAB_ram_000bd016: ld.w 0x0[sp],r29
ram:000bd01a  ld.w 0x8[sp],lp
ram:000bd01e  ld.w 0x4[sp],r28
ram:000bd022  add 0xc,sp
ram:000bd024  jmp [lp]
*/
