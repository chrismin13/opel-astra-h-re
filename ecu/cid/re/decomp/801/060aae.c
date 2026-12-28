// CRect_dtor @ ram:00060aae  (22 bytes)

/* takes the object apart */

void CRect_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1,param_2 >> 1);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00060aae  cmp r0,r6
ram:00060ab0  be 0x00060ac2
ram:00060ab2  st.w r0,0x0[r6]
ram:00060ab6  st.w r0,0x4[r6]
ram:00060aba  shr 0x1,r7
ram:00060abc  bnc 0x00060ac2
ram:00060abe  jr 0x000b0c1e
ram:00060ac2  LAB_ram_00060ac2: jmp [lp]
*/
