// CWodSpeller_OnValue @ ram:0008bb4e  (44 bytes)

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
ram:0008bb4e  zxh r8
ram:0008bb50  mov r8,r17
ram:0008bb52  cmp 0x7,r17
ram:0008bb54  bc 0x0008bb74
ram:0008bb56  mov r7,r10
ram:0008bb58  ld.bu 0x4[r10],r16
ram:0008bb5c  mov r16,r15
ram:0008bb5e  shl 0x8,r15
ram:0008bb60  ld.bu 0x5[r10],r14
ram:0008bb64  mov r14,r13
ram:0008bb66  or r15,r13
ram:0008bb68  mov r13,r12
ram:0008bb6a  sxh r12
ram:0008bb6c  st.h r12,0xdc[r6]
ram:0008bb70  mov 0x1,r11
ram:0008bb72  br 0x0008bb76
ram:0008bb74  LAB_ram_0008bb74: mov 0x0,r11
ram:0008bb76  LAB_ram_0008bb76: mov r11,r10
ram:0008bb78  jmp [lp]
*/
