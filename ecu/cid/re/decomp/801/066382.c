// CStartPictureBase_AddChild @ ram:00066382  (26 bytes)

/* at most 13 children */

void CStartPictureBase_AddChild(int param_1,undefined4 param_2)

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
ram:00066382  ld.hu 0x64[r6],r16
ram:00066386  cmp 0xd,r16
ram:00066388  bnc 0x0006639a
ram:0006638a  mov r16,r12
ram:0006638c  shl 0x2,r16
ram:0006638e  add r6,r16
ram:00066390  st.w r7,0x30[r16]
ram:00066394  add 0x1,r12
ram:00066396  st.h r12,0x64[r6]
ram:0006639a  LAB_ram_0006639a: jmp [lp]
*/
