// CRange_AcknowledgeWarning @ ram:00081392  (36 bytes)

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
ram:00081392  zxb r7
ram:00081394  mov r7,r16
ram:00081396  shl 0x3,r16
ram:00081398  mov r16,r17
ram:0008139a  movea 0x544,r6,r14
ram:0008139e  mov r17,r15
ram:000813a0  add r14,r15
ram:000813a2  mov 0x2,r13
ram:000813a4  st.w r13,0x0[r15]
ram:000813a8  mov r7,r12
ram:000813aa  cmp 0x1,r12
ram:000813ac  bne 0x000813b4
ram:000813ae  mov 0x2,r11
ram:000813b0  st.w r11,0x544[r6]
ram:000813b4  LAB_ram_000813b4: jmp [lp]
*/
