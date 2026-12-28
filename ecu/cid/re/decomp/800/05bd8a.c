// CGraphicalScaleBase_AddChild @ ram:0005bd8a  (26 bytes)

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
ram:0005bd8a  ld.hu 0x64[r6],r16
ram:0005bd8e  cmp 0xd,r16
ram:0005bd90  bnc 0x0005bda2
ram:0005bd92  mov r16,r12
ram:0005bd94  shl 0x2,r16
ram:0005bd96  add r6,r16
ram:0005bd98  st.w r7,0x30[r16]
ram:0005bd9c  add 0x1,r12
ram:0005bd9e  st.h r12,0x64[r6]
ram:0005bda2  LAB_ram_0005bda2: jmp [lp]
*/
