// CItem_AddChild @ ram:00060244  (26 bytes)

/* at most 13 children */

void CItem_AddChild(int param_1,undefined4 param_2)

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
ram:00060244  ld.hu 0x64[r6],r16
ram:00060248  cmp 0xd,r16
ram:0006024a  bnc 0x0006025c
ram:0006024c  mov r16,r12
ram:0006024e  shl 0x2,r16
ram:00060250  add r6,r16
ram:00060252  st.w r7,0x30[r16]
ram:00060256  add 0x1,r12
ram:00060258  st.h r12,0x64[r6]
ram:0006025c  LAB_ram_0006025c: jmp [lp]
*/
