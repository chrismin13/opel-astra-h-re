// CListBase_AddChild @ ram:00055244  (26 bytes)

/* at most 13 children */

void CListBase_AddChild(int param_1,undefined4 param_2)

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
ram:00055244  ld.hu 0x64[r6],r16
ram:00055248  cmp 0xd,r16
ram:0005524a  bnc 0x0005525c
ram:0005524c  mov r16,r12
ram:0005524e  shl 0x2,r16
ram:00055250  add r6,r16
ram:00055252  st.w r7,0x30[r16]
ram:00055256  add 0x1,r12
ram:00055258  st.h r12,0x64[r6]
ram:0005525c  LAB_ram_0005525c: jmp [lp]
*/
