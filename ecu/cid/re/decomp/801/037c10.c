// list_unlink @ ram:00037c10  (50 bytes)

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
ram:00037c10  ld.w 0x0[r7],r17
ram:00037c14  cmp r0,r17
ram:00037c16  be 0x00037c24
ram:00037c18  ld.w 0x0[r7],r16
ram:00037c1c  ld.w 0x4[r7],r15
ram:00037c20  st.w r15,0x4[r16]
ram:00037c24  LAB_ram_00037c24: ld.w 0x4[r7],r14
ram:00037c28  cmp r0,r14
ram:00037c2a  be 0x00037c38
ram:00037c2c  ld.w 0x4[r7],r13
ram:00037c30  ld.w 0x0[r7],r12
ram:00037c34  st.w r12,0x0[r13]
ram:00037c38  LAB_ram_00037c38: st.w r0,0x0[r7]
ram:00037c3c  st.w r0,0x4[r7]
ram:00037c40  jmp [lp]
*/
