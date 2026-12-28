// CListWindowBase_AddChild @ ram:000622b2  (26 bytes)

/* at most 13 children */

void CListWindowBase_AddChild(int param_1,undefined4 param_2)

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
ram:000622b2  ld.hu 0x64[r6],r16
ram:000622b6  cmp 0xd,r16
ram:000622b8  bnc 0x000622ca
ram:000622ba  mov r16,r12
ram:000622bc  shl 0x2,r16
ram:000622be  add r6,r16
ram:000622c0  st.w r7,0x30[r16]
ram:000622c4  add 0x1,r12
ram:000622c6  st.h r12,0x64[r6]
ram:000622ca  LAB_ram_000622ca: jmp [lp]
*/
