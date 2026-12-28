// CTextBaseWnd_AddChild @ ram:00060cc2  (26 bytes)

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
ram:00060cc2  ld.hu 0x64[r6],r16
ram:00060cc6  cmp 0xd,r16
ram:00060cc8  bnc 0x00060cda
ram:00060cca  mov r16,r12
ram:00060ccc  shl 0x2,r16
ram:00060cce  add r6,r16
ram:00060cd0  st.w r7,0x30[r16]
ram:00060cd4  add 0x1,r12
ram:00060cd6  st.h r12,0x64[r6]
ram:00060cda  LAB_ram_00060cda: jmp [lp]
*/
