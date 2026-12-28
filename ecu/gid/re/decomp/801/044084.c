// FUN_ram_00044084 @ ram:00044084  (44 bytes)

void FUN_ram_00044084(short *param_1)

{
  *param_1 = (short)((*param_1 * 2 + 8000U) / 100);
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00044084  ld.h 0x0[r6],r17
ram:00044088  mov r17,r15
ram:0004408a  shl 0x1,r15
ram:0004408c  mov r15,r16
ram:0004408e  addi 0x1f40,r16,r14
ram:00044092  movea 0x64,r0,r12
ram:00044096  mov r14,r13
ram:00044098  divh r12,r13
ram:0004409a  mov r13,r11
ram:0004409c  sxh r11
ram:0004409e  st.h r11,0x0[r6]
ram:000440a2  ld.h 0x0[r6],r10
ram:000440a6  cmp r0,r10
ram:000440a8  bge 0x000440ae
ram:000440aa  st.h r0,0x0[r6]
ram:000440ae  LAB_ram_000440ae: jmp [lp]
*/
