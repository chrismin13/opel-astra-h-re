// temp_to_dpid_half @ ram:00043742  (44 bytes)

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
ram:00043742  ld.h 0x0[r6],r17
ram:00043746  mov r17,r15
ram:00043748  shl 0x1,r15
ram:0004374a  mov r15,r16
ram:0004374c  addi 0x1f40,r16,r14
ram:00043750  movea 0x64,r0,r12
ram:00043754  mov r14,r13
ram:00043756  divh r12,r13
ram:00043758  mov r13,r11
ram:0004375a  sxh r11
ram:0004375c  st.h r11,0x0[r6]
ram:00043760  ld.h 0x0[r6],r10
ram:00043764  cmp r0,r10
ram:00043766  bge 0x0004376c
ram:00043768  st.h r0,0x0[r6]
ram:0004376c  LAB_ram_0004376c: jmp [lp]
*/
