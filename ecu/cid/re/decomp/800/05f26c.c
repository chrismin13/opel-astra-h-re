// CMenuItem_AddChild @ ram:0005f26c  (26 bytes)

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
ram:0005f26c  ld.hu 0x64[r6],r16
ram:0005f270  cmp 0xd,r16
ram:0005f272  bnc 0x0005f284
ram:0005f274  mov r16,r12
ram:0005f276  shl 0x2,r16
ram:0005f278  add r6,r16
ram:0005f27a  st.w r7,0x30[r16]
ram:0005f27e  add 0x1,r12
ram:0005f280  st.h r12,0x64[r6]
ram:0005f284  LAB_ram_0005f284: jmp [lp]
*/
