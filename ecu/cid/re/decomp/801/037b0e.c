// list_init @ ram:00037b0e  (10 bytes)

/* Double linked list */

void list_init(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


/* ---- disassembly ----
ram:00037b0e  st.w r6,0x0[r6]
ram:00037b12  st.w r6,0x4[r6]
ram:00037b16  jmp [lp]
*/
