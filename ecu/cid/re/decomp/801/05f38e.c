// CMenuItem_AddChild @ ram:0005f38e  (26 bytes)

/* at most 13 children */

void CMenuItem_AddChild(int param_1,undefined4 param_2)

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
ram:0005f38e  ld.hu 0x64[r6],r16
ram:0005f392  cmp 0xd,r16
ram:0005f394  bnc 0x0005f3a6
ram:0005f396  mov r16,r12
ram:0005f398  shl 0x2,r16
ram:0005f39a  add r6,r16
ram:0005f39c  st.w r7,0x30[r16]
ram:0005f3a0  add 0x1,r12
ram:0005f3a2  st.h r12,0x64[r6]
ram:0005f3a6  LAB_ram_0005f3a6: jmp [lp]
*/
