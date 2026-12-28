// FUN_ram_000441d4 @ ram:000441d4  (44 bytes)

void FUN_ram_000441d4(short *param_1)

{
  *param_1 = (short)((*param_1 * 2 + 8000U) / 100);
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000441d4  ld.h 0x0[r6],r17
ram:000441d8  mov r17,r15
ram:000441da  shl 0x1,r15
ram:000441dc  mov r15,r16
ram:000441de  addi 0x1f40,r16,r14
ram:000441e2  movea 0x64,r0,r12
ram:000441e6  mov r14,r13
ram:000441e8  divh r12,r13
ram:000441ea  mov r13,r11
ram:000441ec  sxh r11
ram:000441ee  st.h r11,0x0[r6]
ram:000441f2  ld.h 0x0[r6],r10
ram:000441f6  cmp r0,r10
ram:000441f8  bge 0x000441fe
ram:000441fa  st.h r0,0x0[r6]
ram:000441fe  LAB_ram_000441fe: jmp [lp]
*/
