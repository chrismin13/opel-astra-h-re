// CTypewriterBase_AddChild @ ram:00064978  (26 bytes)

/* at most 13 children */

void CTypewriterBase_AddChild(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 100);
  if (uVar1 < 0xd) {
    *(undefined4 *)((uint)uVar1 * 4 + param_1 + 0x30) = param_2;
    *(ushort *)(param_1 + 100) = uVar1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00064978  ld.hu 0x64[r6],r16
ram:0006497c  cmp 0xd,r16
ram:0006497e  bnc 0x00064990
ram:00064980  mov r16,r12
ram:00064982  shl 0x2,r16
ram:00064984  add r6,r16
ram:00064986  st.w r7,0x30[r16]
ram:0006498a  add 0x1,r12
ram:0006498c  st.h r12,0x64[r6]
ram:00064990  LAB_ram_00064990: jmp [lp]
*/
