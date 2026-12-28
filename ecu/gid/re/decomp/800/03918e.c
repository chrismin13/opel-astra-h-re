// FUN_ram_0003918e @ ram:0003918e  (42 bytes)

int FUN_ram_0003918e(int param_1,ushort param_2)

{
  return (uint)param_2 + param_1 * 1000;
}


/* ---- disassembly ----
ram:0003918e  add -0x10,sp
ram:00039190  st.w r7,0x4[sp]
ram:00039194  st.w r6,0x0[sp]
ram:00039198  ld.w 0x0[sp],r17
ram:0003919c  movea 0x3e8,r0,r15
ram:000391a0  mov r15,r16
ram:000391a2  mulu r17,r16,r0
ram:000391a6  mov r16,r17
ram:000391a8  ld.hu 0x4[sp],r14
ram:000391ac  mov r14,r11
ram:000391ae  add r17,r11
ram:000391b0  mov r11,r10
ram:000391b2  addi 0x10,sp,sp
ram:000391b6  jmp [lp]
*/
