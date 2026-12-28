// CListWindowBase_AddChild @ ram:00062190  (26 bytes)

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
ram:00062190  ld.hu 0x64[r6],r16
ram:00062194  cmp 0xd,r16
ram:00062196  bnc 0x000621a8
ram:00062198  mov r16,r12
ram:0006219a  shl 0x2,r16
ram:0006219c  add r6,r16
ram:0006219e  st.w r7,0x30[r16]
ram:000621a2  add 0x1,r12
ram:000621a4  st.h r12,0x64[r6]
ram:000621a8  LAB_ram_000621a8: jmp [lp]
*/
