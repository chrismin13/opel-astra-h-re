// FUN_ram_00055ad8 @ ram:00055ad8  (32 bytes)

void FUN_ram_00055ad8(int param_1,uint param_2,uint param_3)

{
  if (((param_2 & 0xffff) < (uint)*(byte *)(param_1 + 0x1d9) + (uint)*(ushort *)(param_1 + 0x6f0))
     && ((uint)*(ushort *)(param_1 + 0x6f0) <= (param_3 & 0xffff) + (param_2 & 0xffff))) {
    *(undefined1 *)(param_1 + 0x914) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00055ad8  ld.hu 0x6f0[r6],r17
ram:00055adc  ld.bu 0x1d9[r6],r15
ram:00055ae0  zxh r7
ram:00055ae2  zxh r8
ram:00055ae4  add r17,r15
ram:00055ae6  cmp r15,r7
ram:00055ae8  bge 0x00055af6
ram:00055aea  add r7,r8
ram:00055aec  cmp r17,r8
ram:00055aee  blt 0x00055af6
ram:00055af0  mov 0x1,r10
ram:00055af2  st.b r10,0x914[r6]
ram:00055af6  LAB_ram_00055af6: jmp [lp]
*/
