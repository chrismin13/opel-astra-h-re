// can_init_after_busoff @ ram:0000c7fc  (30 bytes)

/* (channel) Leaves the init state so that the controller recovers */

void can_init_after_busoff(int param_1)

{
  *(undefined2 *)(*(int *)(&DAT_ram_000bbf50 + param_1 * 4) + 0x10) = 0x100;
  return;
}


/* ---- disassembly ----
ram:0000c7fc  mov r6,r16
ram:0000c7fe  shl 0x2,r16
ram:0000c800  mov r16,r17
ram:0000c802  mov 0xbbf50,r14
ram:0000c808  mov r17,r15
ram:0000c80a  add r14,r15
ram:0000c80c  ld.w 0x0[r15],r13
ram:0000c810  movea 0x100,r0,r12
ram:0000c814  st.h r12,0x10[r13]
ram:0000c818  jmp [lp]
*/
