// CRect_dtor @ ram:0006098c  (22 bytes)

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
ram:0006098c  cmp r0,r6
ram:0006098e  be 0x000609a0
ram:00060990  st.w r0,0x0[r6]
ram:00060994  st.w r0,0x4[r6]
ram:00060998  shr 0x1,r7
ram:0006099a  bnc 0x000609a0
ram:0006099c  jr 0x000afd6e
ram:000609a0  LAB_ram_000609a0: jmp [lp]
*/
