// CStartPictureBase_AddChild @ ram:00066260  (26 bytes)

/* at most 13 children */

void CStartPictureBase_AddChild(int param_1,undefined4 param_2)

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
ram:00066260  ld.hu 0x64[r6],r16
ram:00066264  cmp 0xd,r16
ram:00066266  bnc 0x00066278
ram:00066268  mov r16,r12
ram:0006626a  shl 0x2,r16
ram:0006626c  add r6,r16
ram:0006626e  st.w r7,0x30[r16]
ram:00066272  add 0x1,r12
ram:00066274  st.h r12,0x64[r6]
ram:00066278  LAB_ram_00066278: jmp [lp]
*/
