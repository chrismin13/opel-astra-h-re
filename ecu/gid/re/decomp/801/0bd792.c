// FUN_ram_000bd792 @ ram:000bd792  (42 bytes)

void FUN_ram_000bd792(int param_1,int *param_2)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *param_2 = *param_2 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000bd792  add -0x8,sp
ram:000bd794  st.w lp,0x4[sp]
ram:000bd798  st.w r28,0x0[sp]
ram:000bd79c  mov sp,r28
ram:000bd79e  cmp r0,r6
ram:000bd7a0  be 0x000bd7b0
ram:000bd7a2  cmp -0x1,r6
ram:000bd7a4  be 0x000bd7b0
ram:000bd7a6  ld.w 0x0[r7],r12
ram:000bd7aa  add -0x1,r12
ram:000bd7ac  st.w r12,0x0[r7]
ram:000bd7b0  LAB_ram_000bd7b0: ld.w 0x4[sp],lp
ram:000bd7b4  ld.w 0x0[sp],r28
ram:000bd7b8  add 0x8,sp
ram:000bd7ba  jmp [lp]
*/
