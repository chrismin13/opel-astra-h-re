// can_wakeup @ ram:0000c304  (32 bytes)

/* (channel) Controller out of sleep mode */

undefined4 can_wakeup(int param_1)

{
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) = 2;
  return 1;
}


/* ---- disassembly ----
ram:0000c304  mov r6,r16
ram:0000c306  shl 0x2,r16
ram:0000c308  mov r16,r17
ram:0000c30a  mov 0xbb0a0,r14
ram:0000c310  mov r17,r15
ram:0000c312  add r14,r15
ram:0000c314  ld.w 0x0[r15],r13
ram:0000c318  mov 0x2,r12
ram:0000c31a  st.h r12,0x10[r13]
ram:0000c31e  mov 0x1,r11
ram:0000c320  mov r11,r10
ram:0000c322  jmp [lp]
*/
