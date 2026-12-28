// CTestScreenBase_AddChild @ ram:0005ec26  (26 bytes)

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
ram:0005ec26  ld.hu 0x34[r6],r16
ram:0005ec2a  cmp 0x1,r16
ram:0005ec2c  bnc 0x0005ec3e
ram:0005ec2e  mov r16,r12
ram:0005ec30  shl 0x2,r16
ram:0005ec32  add r6,r16
ram:0005ec34  st.w r7,0x30[r16]
ram:0005ec38  add 0x1,r12
ram:0005ec3a  st.h r12,0x34[r6]
ram:0005ec3e  LAB_ram_0005ec3e: jmp [lp]
*/
