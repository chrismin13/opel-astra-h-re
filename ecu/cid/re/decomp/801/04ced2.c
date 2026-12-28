// CPanel_AddChild @ ram:0004ced2  (28 bytes)

/* at most 13 children */

void CPanel_AddChild(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0xf8);
  if (uVar1 < 0x32) {
    *(undefined4 *)((uint)uVar1 * 4 + param_1 + 0x30) = param_2;
    *(ushort *)(param_1 + 0xf8) = uVar1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0004ced2  ld.hu 0xf8[r6],r16
ram:0004ced6  addi -0x32,r16,r0
ram:0004ceda  bc 0x0004ceec
ram:0004cedc  mov r16,r12
ram:0004cede  shl 0x2,r16
ram:0004cee0  add r6,r16
ram:0004cee2  st.w r7,0x30[r16]
ram:0004cee6  add 0x1,r12
ram:0004cee8  st.h r12,0xf8[r6]
ram:0004ceec  LAB_ram_0004ceec: jmp [lp]
*/
