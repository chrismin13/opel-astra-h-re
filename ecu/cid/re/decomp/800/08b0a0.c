// CWodSpeller_OnValue @ ram:0008b0a0  (44 bytes)

/* Takes the new value from the display manager */

bool CWodSpeller_OnValue(int param_1,int param_2,ushort param_3)

{
  if (6 < param_3) {
    *(ushort *)(param_1 + 0xdc) =
         CONCAT11(*(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5));
  }
  return 6 < param_3;
}


/* ---- disassembly ----
ram:0008b0a0  zxh r8
ram:0008b0a2  mov r8,r17
ram:0008b0a4  cmp 0x7,r17
ram:0008b0a6  bc 0x0008b0c6
ram:0008b0a8  mov r7,r10
ram:0008b0aa  ld.bu 0x4[r10],r16
ram:0008b0ae  mov r16,r15
ram:0008b0b0  shl 0x8,r15
ram:0008b0b2  ld.bu 0x5[r10],r14
ram:0008b0b6  mov r14,r13
ram:0008b0b8  or r15,r13
ram:0008b0ba  mov r13,r12
ram:0008b0bc  sxh r12
ram:0008b0be  st.h r12,0xdc[r6]
ram:0008b0c2  mov 0x1,r11
ram:0008b0c4  br 0x0008b0c8
ram:0008b0c6  LAB_ram_0008b0c6: mov 0x0,r11
ram:0008b0c8  LAB_ram_0008b0c8: mov r11,r10
ram:0008b0ca  jmp [lp]
*/
