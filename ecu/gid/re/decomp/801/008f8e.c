// FUN_ram_00008f8e @ ram:00008f8e  (52 bytes)

void FUN_ram_00008f8e(int param_1)

{
  FUN_ram_000ad284();
  (&DAT_ram_01002ab4)[param_1 * 2] = 0;
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:00008f8e  add -0x8,sp
ram:00008f90  st.w lp,0x4[sp]
ram:00008f94  st.w r29,0x0[sp]
ram:00008f98  mov r6,r29
ram:00008f9a  jarl 0x000ad284,lp
ram:00008f9e  mov r29,r16
ram:00008fa0  shl 0x3,r16
ram:00008fa2  mov r16,r17
ram:00008fa4  mov 0x1002ab0,r14
ram:00008faa  mov r17,r15
ram:00008fac  add r14,r15
ram:00008fae  st.w r0,0x4[r15]
ram:00008fb2  jarl 0x000ad29a,lp
ram:00008fb6  ld.w 0x4[sp],lp
ram:00008fba  ld.w 0x0[sp],r29
ram:00008fbe  add 0x8,sp
ram:00008fc0  jmp [lp]
*/
