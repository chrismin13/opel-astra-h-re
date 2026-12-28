// list_link @ ram:00037bc0  (30 bytes)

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
ram:00037bc0  ld.w 0x4[r7],r17
ram:00037bc4  st.w r17,0x4[r8]
ram:00037bc8  st.w r7,0x0[r8]
ram:00037bcc  ld.w 0x0[r8],r16
ram:00037bd0  st.w r8,0x4[r16]
ram:00037bd4  ld.w 0x4[r8],r15
ram:00037bd8  st.w r8,0x0[r15]
ram:00037bdc  jmp [lp]
*/
