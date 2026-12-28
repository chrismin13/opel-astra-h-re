// FUN_ram_0007f628 @ ram:0007f628  (24 bytes)

void FUN_ram_0007f628(undefined4 param_1,uint *param_2)

{
  if ((param_2 != (uint *)0x0) && (86399999 < *param_2)) {
    *param_2 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007f628  cmp r0,r7
ram:0007f62a  be 0x0007f63e
ram:0007f62c  mov 0x5265c00,r17
ram:0007f632  ld.w 0x0[r7],r16
ram:0007f636  cmp r17,r16
ram:0007f638  bc 0x0007f63e
ram:0007f63a  st.w r0,0x0[r7]
ram:0007f63e  LAB_ram_0007f63e: jmp [lp]
*/
