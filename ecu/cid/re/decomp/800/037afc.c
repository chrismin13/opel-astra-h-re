// list_init @ ram:00037afc  (10 bytes)

/* Double linked list */

void list_init(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


/* ---- disassembly ----
ram:00037afc  st.w r6,0x0[r6]
ram:00037b00  st.w r6,0x4[r6]
ram:00037b04  jmp [lp]
*/
