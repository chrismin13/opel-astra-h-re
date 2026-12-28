// CSubPanelBase_AddChild @ ram:00066bc0  (26 bytes)

/* at most 13 children */

void CSubPanelBase_AddChild(int param_1,undefined4 param_2)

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
ram:00066bc0  ld.hu 0x64[r6],r16
ram:00066bc4  cmp 0xd,r16
ram:00066bc6  bnc 0x00066bd8
ram:00066bc8  mov r16,r12
ram:00066bca  shl 0x2,r16
ram:00066bcc  add r6,r16
ram:00066bce  st.w r7,0x30[r16]
ram:00066bd2  add 0x1,r12
ram:00066bd4  st.h r12,0x64[r6]
ram:00066bd8  LAB_ram_00066bd8: jmp [lp]
*/
