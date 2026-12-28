// list_unlink @ ram:00037bfe  (50 bytes)

/* Double linked list */

void list_unlink(undefined4 param_1,int *param_2)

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
ram:00037bfe  ld.w 0x0[r7],r17
ram:00037c02  cmp r0,r17
ram:00037c04  be 0x00037c12
ram:00037c06  ld.w 0x0[r7],r16
ram:00037c0a  ld.w 0x4[r7],r15
ram:00037c0e  st.w r15,0x4[r16]
ram:00037c12  LAB_ram_00037c12: ld.w 0x4[r7],r14
ram:00037c16  cmp r0,r14
ram:00037c18  be 0x00037c26
ram:00037c1a  ld.w 0x4[r7],r13
ram:00037c1e  ld.w 0x0[r7],r12
ram:00037c22  st.w r12,0x0[r13]
ram:00037c26  LAB_ram_00037c26: st.w r0,0x0[r7]
ram:00037c2a  st.w r0,0x4[r7]
ram:00037c2e  jmp [lp]
*/
