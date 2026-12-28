// temp_to_dpid_half @ ram:00043656  (44 bytes)

/* (T + 40 C) in half degrees, not below 0 */

void temp_to_dpid_half(short *param_1)

{
  *param_1 = (short)((*param_1 * 2 + 8000U) / 100);
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00043656  ld.h 0x0[r6],r17
ram:0004365a  mov r17,r15
ram:0004365c  shl 0x1,r15
ram:0004365e  mov r15,r16
ram:00043660  addi 0x1f40,r16,r14
ram:00043664  movea 0x64,r0,r12
ram:00043668  mov r14,r13
ram:0004366a  divh r12,r13
ram:0004366c  mov r13,r11
ram:0004366e  sxh r11
ram:00043670  st.h r11,0x0[r6]
ram:00043674  ld.h 0x0[r6],r10
ram:00043678  cmp r0,r10
ram:0004367a  bge 0x00043680
ram:0004367c  st.h r0,0x0[r6]
ram:00043680  LAB_ram_00043680: jmp [lp]
*/
