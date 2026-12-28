// CTypewriterBase_AddChild @ ram:00064a9a  (26 bytes)

/* at most 13 children */

void CTypewriterBase_AddChild(int param_1,undefined4 param_2)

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
ram:00064a9a  ld.hu 0x64[r6],r16
ram:00064a9e  cmp 0xd,r16
ram:00064aa0  bnc 0x00064ab2
ram:00064aa2  mov r16,r12
ram:00064aa4  shl 0x2,r16
ram:00064aa6  add r6,r16
ram:00064aa8  st.w r7,0x30[r16]
ram:00064aac  add 0x1,r12
ram:00064aae  st.h r12,0x64[r6]
ram:00064ab2  LAB_ram_00064ab2: jmp [lp]
*/
