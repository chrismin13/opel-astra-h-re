// FUN_ram_000bcf5a @ ram:000bcf5a  (30 bytes)

void FUN_ram_000bcf5a(undefined4 *param_1)

{
  param_1[1] = param_1[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x000bcf76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(*param_1);
  return;
}


/* ---- disassembly ----
ram:000bcf5a  mov r6,r7
ram:000bcf5c  ld.w 0x4[r7],r12
ram:000bcf60  ld.w 0x8[r7],r11
ram:000bcf64  ld.w 0x0[r7],r6
ram:000bcf68  movhi 0x0,r29,lp
ram:000bcf6c  add 0x1,r12
ram:000bcf6e  st.w r12,0x4[r7]
ram:000bcf72  movea 0x1e,lp,lp
ram:000bcf76  jmp [r11]
*/
