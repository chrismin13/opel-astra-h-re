// FUN_ram_00055b12 @ ram:00055b12  (32 bytes)

void FUN_ram_00055b12(int param_1,uint param_2,uint param_3)

{
  if (((param_2 & 0xffff) < (uint)*(byte *)(param_1 + 0x1d9) + (uint)*(ushort *)(param_1 + 0x6f0))
     && ((uint)*(ushort *)(param_1 + 0x6f0) <= (param_3 & 0xffff) + (param_2 & 0xffff))) {
    *(undefined1 *)(param_1 + 0x914) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00055b12  ld.hu 0x6f0[r6],r17
ram:00055b16  ld.bu 0x1d9[r6],r15
ram:00055b1a  zxh r7
ram:00055b1c  zxh r8
ram:00055b1e  add r17,r15
ram:00055b20  cmp r15,r7
ram:00055b22  bge 0x00055b30
ram:00055b24  add r7,r8
ram:00055b26  cmp r17,r8
ram:00055b28  blt 0x00055b30
ram:00055b2a  mov 0x1,r10
ram:00055b2c  st.b r10,0x914[r6]
ram:00055b30  LAB_ram_00055b30: jmp [lp]
*/
