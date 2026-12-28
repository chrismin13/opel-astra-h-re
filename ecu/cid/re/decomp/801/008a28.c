// os_make_ready @ ram:00008a28  (78 bytes)

/* (task) Marks a task ready and sets its bit in the ready mask 0x1002AA0 */

void os_make_ready(uint param_1)

{
  (&DAT_ram_010d479a)[param_1 * 0x10] = 1;
  irq_disable();
  DAT_ram_0108328c = DAT_ram_0108328c | 1 << (param_1 & 0x1f);
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:00008a28  add -0x8,sp
ram:00008a2a  st.w lp,0x4[sp]
ram:00008a2e  st.w r29,0x0[sp]
ram:00008a32  mov r6,r29
ram:00008a34  mov r29,r16
ram:00008a36  shl 0x4,r16
ram:00008a38  mov r16,r17
ram:00008a3a  mov 0x10d478c,r14
ram:00008a40  mov r17,r15
ram:00008a42  add r14,r15
ram:00008a44  mov 0x1,r13
ram:00008a46  st.b r13,0xe[r15]
ram:00008a4a  jarl 0x000ab388,lp
ram:00008a4e  mov 0x1,r11
ram:00008a50  mov r11,r12
ram:00008a52  shl r29,r12
ram:00008a56  mov 0x108328c,r11
ram:00008a5c  ld.w 0x0[r11],r10
ram:00008a60  or r12,r10
ram:00008a62  st.w r10,0x0[r11]
ram:00008a66  jarl 0x000ab39e,lp
ram:00008a6a  ld.w 0x4[sp],lp
ram:00008a6e  ld.w 0x0[sp],r29
ram:00008a72  add 0x8,sp
ram:00008a74  jmp [lp]
*/
