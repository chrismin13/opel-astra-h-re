// CListWindowCtrlBase_AddChild @ ram:0005989c  (26 bytes)

/* at most 13 children */

void CListWindowCtrlBase_AddChild(int param_1,undefined4 param_2)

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
ram:0005989c  ld.hu 0x64[r6],r16
ram:000598a0  cmp 0xd,r16
ram:000598a2  bnc 0x000598b4
ram:000598a4  mov r16,r12
ram:000598a6  shl 0x2,r16
ram:000598a8  add r6,r16
ram:000598aa  st.w r7,0x30[r16]
ram:000598ae  add 0x1,r12
ram:000598b0  st.h r12,0x64[r6]
ram:000598b4  LAB_ram_000598b4: jmp [lp]
*/
