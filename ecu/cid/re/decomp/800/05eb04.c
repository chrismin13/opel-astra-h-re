// CTestScreenBase_AddChild @ ram:0005eb04  (26 bytes)

/* copy of CScrollBar_AddChild (553fc), same code */

void CTestScreenBase_AddChild(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined2 *)(param_1 + 0x34) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0005eb04  ld.hu 0x34[r6],r16
ram:0005eb08  cmp 0x1,r16
ram:0005eb0a  bnc 0x0005eb1c
ram:0005eb0c  mov r16,r12
ram:0005eb0e  shl 0x2,r16
ram:0005eb10  add r6,r16
ram:0005eb12  st.w r7,0x30[r16]
ram:0005eb16  add 0x1,r12
ram:0005eb18  st.h r12,0x34[r6]
ram:0005eb1c  LAB_ram_0005eb1c: jmp [lp]
*/
