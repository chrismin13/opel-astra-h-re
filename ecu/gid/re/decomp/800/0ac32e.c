// FUN_ram_000ac32e @ ram:000ac32e  (34 bytes)

void FUN_ram_000ac32e(int param_1)

{
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  
  *(undefined4 *)(param_1 + -4) = unaff_r22;
  *(undefined4 *)(param_1 + -8) = unaff_r23;
  *(undefined4 *)(param_1 + -0xc) = unaff_r24;
  *(undefined4 *)(param_1 + -0x14) = unaff_r25;
  *(undefined4 *)(param_1 + -0x18) = unaff_r26;
  *(undefined4 *)(param_1 + -0x1c) = unaff_r27;
  *(undefined4 *)(param_1 + -0x20) = unaff_r28;
  *(undefined4 *)(param_1 + -0x24) = unaff_r29;
  return;
}


/* ---- disassembly ----
ram:000ac32e  st.w r22,-0x4[r6]
ram:000ac332  st.w r23,-0x8[r6]
ram:000ac336  st.w r24,-0xc[r6]
ram:000ac33a  st.w r25,-0x14[r6]
ram:000ac33e  st.w r26,-0x18[r6]
ram:000ac342  st.w r27,-0x1c[r6]
ram:000ac346  st.w r28,-0x20[r6]
ram:000ac34a  st.w r29,-0x24[r6]
ram:000ac34e  jmp [lp]
*/
