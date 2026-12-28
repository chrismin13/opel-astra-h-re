// ListCache_dtor @ ram:00051ede  (18 bytes)

/* takes the object apart */

void ListCache_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x5e80) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1,param_2 >> 1);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00051ede  cmp r0,r6
ram:00051ee0  be 0x00051eee
ram:00051ee2  st.w r0,0x5e80[r6]
ram:00051ee6  shr 0x1,r7
ram:00051ee8  bnc 0x00051eee
ram:00051eea  jr 0x000b0c1e
ram:00051eee  LAB_ram_00051eee: jmp [lp]
*/
