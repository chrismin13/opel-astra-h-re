// CTextBaseWnd_AddChild @ ram:00060ba0  (26 bytes)

/* at most 13 children */

void CTextBaseWnd_AddChild(int param_1,undefined4 param_2)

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
ram:00060ba0  ld.hu 0x64[r6],r16
ram:00060ba4  cmp 0xd,r16
ram:00060ba6  bnc 0x00060bb8
ram:00060ba8  mov r16,r12
ram:00060baa  shl 0x2,r16
ram:00060bac  add r6,r16
ram:00060bae  st.w r7,0x30[r16]
ram:00060bb2  add 0x1,r12
ram:00060bb4  st.h r12,0x64[r6]
ram:00060bb8  LAB_ram_00060bb8: jmp [lp]
*/
