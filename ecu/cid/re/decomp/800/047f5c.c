// Txt_NoWrapAtStart @ ram:00047f5c  (22 bytes)

/* ESC[k at the very start: one line only, no wrapping */

undefined4 Txt_NoWrapAtStart(int param_1,undefined4 param_2,int param_3)

{
  if (*(short *)(param_1 + 8) == 0) {
    *(undefined1 *)(param_3 + 1) = 0;
    *(undefined1 *)(param_3 + 6) = 1;
  }
  return 0;
}


/* ---- disassembly ----
ram:00047f5c  ld.hu 0x8[r6],r17
ram:00047f60  cmp r0,r17
ram:00047f62  bne 0x00047f6e
ram:00047f64  mov 0x1,r16
ram:00047f66  st.b r0,0x1[r8]
ram:00047f6a  st.b r16,0x6[r8]
ram:00047f6e  LAB_ram_00047f6e: mov 0x0,r10
ram:00047f70  jmp [lp]
*/
