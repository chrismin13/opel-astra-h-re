// CWodSlider_OnValue @ ram:0008b760  (44 bytes)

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
ram:0008b760  zxh r8
ram:0008b762  mov r8,r17
ram:0008b764  cmp 0x7,r17
ram:0008b766  bc 0x0008b786
ram:0008b768  mov r7,r10
ram:0008b76a  ld.bu 0x4[r10],r16
ram:0008b76e  st.b r16,0xc[r6]
ram:0008b772  movea 0xc,r6,r14
ram:0008b776  addi 0x1,r14,r15
ram:0008b77a  ld.bu 0x5[r10],r13
ram:0008b77e  st.b r13,0x0[r15]
ram:0008b782  mov 0x1,r11
ram:0008b784  br 0x0008b788
ram:0008b786  LAB_ram_0008b786: mov 0x0,r11
ram:0008b788  LAB_ram_0008b788: mov r11,r10
ram:0008b78a  jmp [lp]
*/
