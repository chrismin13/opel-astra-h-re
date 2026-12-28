// scan_ungetc_body @ ram:000b6bb8  (50 bytes)

/* Body of the function above */

void scan_ungetc_body(int param_1,undefined4 *param_2)

{
  if (param_1 != -1) {
    param_2[1] = param_2[1] + -1;
                    /* WARNING: Could not recover jumptable at 0x000b6bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_2[3])(param_1,*param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b6bb8  mov r7,r8
ram:000b6bba  cmp -0x1,r6
ram:000b6bbc  be 0x000b6bda
ram:000b6bbe  ld.w 0x4[r8],r12
ram:000b6bc2  ld.w 0xc[r8],r11
ram:000b6bc6  ld.w 0x0[r8],r7
ram:000b6bca  movhi 0x0,r29,lp
ram:000b6bce  add -0x1,r12
ram:000b6bd0  st.w r12,0x4[r8]
ram:000b6bd4  movea 0x22,lp,lp
ram:000b6bd8  jmp [r11]
ram:000b6bda  LAB_ram_000b6bda: ld.w 0x0[sp],r29
ram:000b6bde  ld.w 0x8[sp],lp
ram:000b6be2  ld.w 0x4[sp],r28
ram:000b6be6  add 0xc,sp
ram:000b6be8  jmp [lp]
*/
