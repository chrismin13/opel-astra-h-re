// CList_MarkIfVisible @ ram:00053892  (32 bytes)

void CList_MarkIfVisible(int param_1,uint param_2,uint param_3)

{
  if (((param_2 & 0xffff) < (uint)*(byte *)(param_1 + 0x1d9) + (uint)*(ushort *)(param_1 + 0x6f0))
     && ((uint)*(ushort *)(param_1 + 0x6f0) <= (param_3 & 0xffff) + (param_2 & 0xffff))) {
    *(undefined1 *)(param_1 + 0x914) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00053892  ld.hu 0x6f0[r6],r17
ram:00053896  ld.bu 0x1d9[r6],r15
ram:0005389a  zxh r7
ram:0005389c  zxh r8
ram:0005389e  add r17,r15
ram:000538a0  cmp r15,r7
ram:000538a2  bge 0x000538b0
ram:000538a4  add r7,r8
ram:000538a6  cmp r17,r8
ram:000538a8  blt 0x000538b0
ram:000538aa  mov 0x1,r10
ram:000538ac  st.b r10,0x914[r6]
ram:000538b0  LAB_ram_000538b0: jmp [lp]
*/
