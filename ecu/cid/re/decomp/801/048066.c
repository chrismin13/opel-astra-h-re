// Txt_NoWrapAtStart @ ram:00048066  (22 bytes)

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
ram:00048066  ld.hu 0x8[r6],r17
ram:0004806a  cmp r0,r17
ram:0004806c  bne 0x00048078
ram:0004806e  mov 0x1,r16
ram:00048070  st.b r0,0x1[r8]
ram:00048074  st.b r16,0x6[r8]
ram:00048078  LAB_ram_00048078: mov 0x0,r10
ram:0004807a  jmp [lp]
*/
