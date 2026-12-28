// CMenuCtrlPanel_AddChild @ ram:000565dc  (28 bytes)

/* at most 13 children */

void CMenuCtrlPanel_AddChild(int param_1,undefined4 param_2)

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
ram:000565dc  ld.hu 0xf8[r6],r16
ram:000565e0  addi -0x32,r16,r0
ram:000565e4  bc 0x000565f6
ram:000565e6  mov r16,r12
ram:000565e8  shl 0x2,r16
ram:000565ea  add r6,r16
ram:000565ec  st.w r7,0x30[r16]
ram:000565f0  add 0x1,r12
ram:000565f2  st.h r12,0xf8[r6]
ram:000565f6  LAB_ram_000565f6: jmp [lp]
*/
