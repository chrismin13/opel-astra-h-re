// CRange_AcknowledgeWarning @ ram:0008191c  (36 bytes)

/* State 2 = acknowledged; the critical one also acknowledges the normal one */

void CRange_AcknowledgeWarning(int param_1,uint param_2)

{
  *(undefined4 *)((param_2 & 0xff) * 8 + param_1 + 0x544) = 2;
  if ((param_2 & 0xff) == 1) {
    *(undefined4 *)(param_1 + 0x544) = 2;
  }
  return;
}


/* ---- disassembly ----
ram:0008191c  zxb r7
ram:0008191e  mov r7,r16
ram:00081920  shl 0x3,r16
ram:00081922  mov r16,r17
ram:00081924  movea 0x544,r6,r14
ram:00081928  mov r17,r15
ram:0008192a  add r14,r15
ram:0008192c  mov 0x2,r13
ram:0008192e  st.w r13,0x0[r15]
ram:00081932  mov r7,r12
ram:00081934  cmp 0x1,r12
ram:00081936  bne 0x0008193e
ram:00081938  mov 0x2,r11
ram:0008193a  st.w r11,0x544[r6]
ram:0008193e  LAB_ram_0008193e: jmp [lp]
*/
