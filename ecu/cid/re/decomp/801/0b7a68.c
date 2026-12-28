// scan_ungetc_body @ ram:000b7a68  (50 bytes)

/* Body of the function above */

void scan_ungetc_body(int param_1,undefined4 *param_2)

{
  if (param_1 != -1) {
    param_2[1] = param_2[1] + -1;
                    /* WARNING: Could not recover jumptable at 0x000b7a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_2[3])(param_1,*param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b7a68  mov r7,r8
ram:000b7a6a  cmp -0x1,r6
ram:000b7a6c  be 0x000b7a8a
ram:000b7a6e  ld.w 0x4[r8],r12
ram:000b7a72  ld.w 0xc[r8],r11
ram:000b7a76  ld.w 0x0[r8],r7
ram:000b7a7a  movhi 0x0,r29,lp
ram:000b7a7e  add -0x1,r12
ram:000b7a80  st.w r12,0x4[r8]
ram:000b7a84  movea 0x22,lp,lp
ram:000b7a88  jmp [r11]
ram:000b7a8a  LAB_ram_000b7a8a: ld.w 0x0[sp],r29
ram:000b7a8e  ld.w 0x8[sp],lp
ram:000b7a92  ld.w 0x4[sp],r28
ram:000b7a96  add 0xc,sp
ram:000b7a98  jmp [lp]
*/
