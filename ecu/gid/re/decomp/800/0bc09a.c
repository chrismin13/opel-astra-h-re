// FUN_ram_000bc09a @ ram:000bc09a  (30 bytes)

void FUN_ram_000bc09a(undefined4 *param_1)

{
  param_1[1] = param_1[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x000bc0b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[2])(*param_1);
  return;
}


/* ---- disassembly ----
ram:000bc09a  mov r6,r7
ram:000bc09c  ld.w 0x4[r7],r12
ram:000bc0a0  ld.w 0x8[r7],r11
ram:000bc0a4  ld.w 0x0[r7],r6
ram:000bc0a8  movhi 0x0,r29,lp
ram:000bc0ac  add 0x1,r12
ram:000bc0ae  st.w r12,0x4[r7]
ram:000bc0b2  movea 0x1e,lp,lp
ram:000bc0b6  jmp [r11]
*/
