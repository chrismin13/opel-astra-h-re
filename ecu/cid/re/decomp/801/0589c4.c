// CPopupCtrlPanel_AddChild @ ram:000589c4  (28 bytes)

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
ram:000589c4  ld.hu 0xf8[r6],r16
ram:000589c8  addi -0x32,r16,r0
ram:000589cc  bc 0x000589de
ram:000589ce  mov r16,r12
ram:000589d0  shl 0x2,r16
ram:000589d2  add r6,r16
ram:000589d4  st.w r7,0x30[r16]
ram:000589d8  add 0x1,r12
ram:000589da  st.h r12,0xf8[r6]
ram:000589de  LAB_ram_000589de: jmp [lp]
*/
