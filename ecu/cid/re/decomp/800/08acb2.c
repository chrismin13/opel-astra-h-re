// CWodSlider_OnValue @ ram:0008acb2  (44 bytes)

/* Takes the new value from the display manager */

bool CWodSlider_OnValue(int param_1,int param_2,ushort param_3)

{
  if (6 < param_3) {
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 5);
  }
  return 6 < param_3;
}


/* ---- disassembly ----
ram:0008acb2  zxh r8
ram:0008acb4  mov r8,r17
ram:0008acb6  cmp 0x7,r17
ram:0008acb8  bc 0x0008acd8
ram:0008acba  mov r7,r10
ram:0008acbc  ld.bu 0x4[r10],r16
ram:0008acc0  st.b r16,0xc[r6]
ram:0008acc4  movea 0xc,r6,r14
ram:0008acc8  addi 0x1,r14,r15
ram:0008accc  ld.bu 0x5[r10],r13
ram:0008acd0  st.b r13,0x0[r15]
ram:0008acd4  mov 0x1,r11
ram:0008acd6  br 0x0008acda
ram:0008acd8  LAB_ram_0008acd8: mov 0x0,r11
ram:0008acda  LAB_ram_0008acda: mov r11,r10
ram:0008acdc  jmp [lp]
*/
