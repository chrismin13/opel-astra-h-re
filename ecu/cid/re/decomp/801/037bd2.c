// list_link @ ram:00037bd2  (30 bytes)

/* Double linked list */

void list_link(undefined4 param_1,int param_2,int *param_3)

{
  param_3[1] = *(int *)(param_2 + 4);
  *param_3 = param_2;
  *(int **)(*param_3 + 4) = param_3;
  *(int **)param_3[1] = param_3;
  return;
}


/* ---- disassembly ----
ram:00037bd2  ld.w 0x4[r7],r17
ram:00037bd6  st.w r17,0x4[r8]
ram:00037bda  st.w r7,0x0[r8]
ram:00037bde  ld.w 0x0[r8],r16
ram:00037be2  st.w r8,0x4[r16]
ram:00037be6  ld.w 0x4[r8],r15
ram:00037bea  st.w r8,0x0[r15]
ram:00037bee  jmp [lp]
*/
