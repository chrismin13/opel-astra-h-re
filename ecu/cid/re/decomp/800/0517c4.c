// CIconBase_AddChild @ ram:000517c4  (26 bytes)

/* at most 13 children */

void CIconBase_AddChild(int param_1,undefined4 param_2)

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
ram:000517c4  ld.hu 0x64[r6],r16
ram:000517c8  cmp 0xd,r16
ram:000517ca  bnc 0x000517dc
ram:000517cc  mov r16,r12
ram:000517ce  shl 0x2,r16
ram:000517d0  add r6,r16
ram:000517d2  st.w r7,0x30[r16]
ram:000517d6  add 0x1,r12
ram:000517d8  st.h r12,0x64[r6]
ram:000517dc  LAB_ram_000517dc: jmp [lp]
*/
