// CRollingCounter_Get @ ram:00070000  (22 bytes)

/* Accumulated count and its validity */

undefined1 * CRollingCounter_Get(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_3 = *param_2;
  *param_1 = *(undefined1 *)((int)param_2 + 0xd);
  return param_1;
}


/* ---- disassembly ----
ram:00070000  ld.hu 0x0[r7],r17
ram:00070004  st.h r17,0x0[r8]
ram:00070008  ld.bu 0xd[r7],r16
ram:0007000c  st.b r16,0x0[r6]
ram:00070010  mov r6,r11
ram:00070012  mov r11,r10
ram:00070014  jmp [lp]
*/
