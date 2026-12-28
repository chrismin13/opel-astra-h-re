// FUN_ram_000383b2 @ ram:000383b2  (50 bytes)

void FUN_ram_000383b2(undefined4 param_1,int *param_2)

{
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  if (param_2[1] != 0) {
    *(int *)param_2[1] = *param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}


/* ---- disassembly ----
ram:000383b2  ld.w 0x0[r7],r17
ram:000383b6  cmp r0,r17
ram:000383b8  be 0x000383c6
ram:000383ba  ld.w 0x0[r7],r16
ram:000383be  ld.w 0x4[r7],r15
ram:000383c2  st.w r15,0x4[r16]
ram:000383c6  LAB_ram_000383c6: ld.w 0x4[r7],r14
ram:000383ca  cmp r0,r14
ram:000383cc  be 0x000383da
ram:000383ce  ld.w 0x4[r7],r13
ram:000383d2  ld.w 0x0[r7],r12
ram:000383d6  st.w r12,0x0[r13]
ram:000383da  LAB_ram_000383da: st.w r0,0x0[r7]
ram:000383de  st.w r0,0x4[r7]
ram:000383e2  jmp [lp]
*/
