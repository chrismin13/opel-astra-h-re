// CGraphicalScaleBase_AddChild @ ram:0005beac  (26 bytes)

/* at most 13 children */

void CGraphicalScaleBase_AddChild(int param_1,undefined4 param_2)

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
ram:0005beac  ld.hu 0x64[r6],r16
ram:0005beb0  cmp 0xd,r16
ram:0005beb2  bnc 0x0005bec4
ram:0005beb4  mov r16,r12
ram:0005beb6  shl 0x2,r16
ram:0005beb8  add r6,r16
ram:0005beba  st.w r7,0x30[r16]
ram:0005bebe  add 0x1,r12
ram:0005bec0  st.h r12,0x64[r6]
ram:0005bec4  LAB_ram_0005bec4: jmp [lp]
*/
