// ListCache_dtor @ ram:00051dbc  (18 bytes)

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
ram:00051dbc  cmp r0,r6
ram:00051dbe  be 0x00051dcc
ram:00051dc0  st.w r0,0x5e80[r6]
ram:00051dc4  shr 0x1,r7
ram:00051dc6  bnc 0x00051dcc
ram:00051dc8  jr 0x000afd6e
ram:00051dcc  LAB_ram_00051dcc: jmp [lp]
*/
