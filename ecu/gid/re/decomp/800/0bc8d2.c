// FUN_ram_000bc8d2 @ ram:000bc8d2  (42 bytes)

void FUN_ram_000bc8d2(int param_1,int *param_2)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *param_2 = *param_2 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000bc8d2  add -0x8,sp
ram:000bc8d4  st.w lp,0x4[sp]
ram:000bc8d8  st.w r28,0x0[sp]
ram:000bc8dc  mov sp,r28
ram:000bc8de  cmp r0,r6
ram:000bc8e0  be 0x000bc8f0
ram:000bc8e2  cmp -0x1,r6
ram:000bc8e4  be 0x000bc8f0
ram:000bc8e6  ld.w 0x0[r7],r12
ram:000bc8ea  add -0x1,r12
ram:000bc8ec  st.w r12,0x0[r7]
ram:000bc8f0  LAB_ram_000bc8f0: ld.w 0x4[sp],lp
ram:000bc8f4  ld.w 0x0[sp],r28
ram:000bc8f8  add 0x8,sp
ram:000bc8fa  jmp [lp]
*/
