// CCtrl_AddChild @ ram:0004ac82  (26 bytes)

/* at most 13 children */

void CCtrl_AddChild(int param_1,undefined4 param_2)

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
ram:0004ac82  ld.hu 0x64[r6],r16
ram:0004ac86  cmp 0xd,r16
ram:0004ac88  bnc 0x0004ac9a
ram:0004ac8a  mov r16,r12
ram:0004ac8c  shl 0x2,r16
ram:0004ac8e  add r6,r16
ram:0004ac90  st.w r7,0x30[r16]
ram:0004ac94  add 0x1,r12
ram:0004ac96  st.h r12,0x64[r6]
ram:0004ac9a  LAB_ram_0004ac9a: jmp [lp]
*/
