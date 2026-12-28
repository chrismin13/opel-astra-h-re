// scan_getc_body @ ram:000b79ce  (30 bytes)

/* Body of the function above */

void scan_getc_body(undefined4 *param_1)

{
  param_1[1] = param_1[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x000b79ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(*param_1);
  return;
}


/* ---- disassembly ----
ram:000b79ce  mov r6,r7
ram:000b79d0  ld.w 0x4[r7],r12
ram:000b79d4  ld.w 0x8[r7],r11
ram:000b79d8  ld.w 0x0[r7],r6
ram:000b79dc  movhi 0x0,r29,lp
ram:000b79e0  add 0x1,r12
ram:000b79e2  st.w r12,0x4[r7]
ram:000b79e6  movea 0x1e,lp,lp
ram:000b79ea  jmp [r11]
*/
