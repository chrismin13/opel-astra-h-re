// CListBase_AddChild @ ram:00055122  (26 bytes)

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
ram:00055122  ld.hu 0x64[r6],r16
ram:00055126  cmp 0xd,r16
ram:00055128  bnc 0x0005513a
ram:0005512a  mov r16,r12
ram:0005512c  shl 0x2,r16
ram:0005512e  add r6,r16
ram:00055130  st.w r7,0x30[r16]
ram:00055134  add 0x1,r12
ram:00055136  st.h r12,0x64[r6]
ram:0005513a  LAB_ram_0005513a: jmp [lp]
*/
