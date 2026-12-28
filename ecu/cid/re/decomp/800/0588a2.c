// CPopupCtrlPanel_AddChild @ ram:000588a2  (28 bytes)

/* at most 13 children */

void CPopupCtrlPanel_AddChild(int param_1,undefined4 param_2)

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
ram:000588a2  ld.hu 0xf8[r6],r16
ram:000588a6  addi -0x32,r16,r0
ram:000588aa  bc 0x000588bc
ram:000588ac  mov r16,r12
ram:000588ae  shl 0x2,r16
ram:000588b0  add r6,r16
ram:000588b2  st.w r7,0x30[r16]
ram:000588b6  add 0x1,r12
ram:000588b8  st.h r12,0xf8[r6]
ram:000588bc  LAB_ram_000588bc: jmp [lp]
*/
