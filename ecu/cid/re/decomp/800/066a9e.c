// CSubPanelBase_AddChild @ ram:00066a9e  (26 bytes)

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
ram:00066a9e  ld.hu 0x64[r6],r16
ram:00066aa2  cmp 0xd,r16
ram:00066aa4  bnc 0x00066ab6
ram:00066aa6  mov r16,r12
ram:00066aa8  shl 0x2,r16
ram:00066aaa  add r6,r16
ram:00066aac  st.w r7,0x30[r16]
ram:00066ab0  add 0x1,r12
ram:00066ab2  st.h r12,0x64[r6]
ram:00066ab6  LAB_ram_00066ab6: jmp [lp]
*/
