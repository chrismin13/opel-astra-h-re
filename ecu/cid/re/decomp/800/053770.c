// CList_MarkIfVisible @ ram:00053770  (32 bytes)

void CList_MarkIfVisible(int param_1,uint param_2,uint param_3)

{
  if (((param_2 & 0xffff) < (uint)*(byte *)(param_1 + 0x1d9) + (uint)*(ushort *)(param_1 + 0x6f0))
     && ((uint)*(ushort *)(param_1 + 0x6f0) <= (param_3 & 0xffff) + (param_2 & 0xffff))) {
    *(undefined1 *)(param_1 + 0x914) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00053770  ld.hu 0x6f0[r6],r17
ram:00053774  ld.bu 0x1d9[r6],r15
ram:00053778  zxh r7
ram:0005377a  zxh r8
ram:0005377c  add r17,r15
ram:0005377e  cmp r15,r7
ram:00053780  bge 0x0005378e
ram:00053782  add r7,r8
ram:00053784  cmp r17,r8
ram:00053786  blt 0x0005378e
ram:00053788  mov 0x1,r10
ram:0005378a  st.b r10,0x914[r6]
ram:0005378e  LAB_ram_0005378e: jmp [lp]
*/
