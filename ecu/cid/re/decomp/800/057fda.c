// CPageCtrlPanel_AddChild @ ram:00057fda  (28 bytes)

/* at most 13 children */

void CPageCtrlPanel_AddChild(int param_1,undefined4 param_2)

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
ram:00057fda  ld.hu 0xf8[r6],r16
ram:00057fde  addi -0x32,r16,r0
ram:00057fe2  bc 0x00057ff4
ram:00057fe4  mov r16,r12
ram:00057fe6  shl 0x2,r16
ram:00057fe8  add r6,r16
ram:00057fea  st.w r7,0x30[r16]
ram:00057fee  add 0x1,r12
ram:00057ff0  st.h r12,0xf8[r6]
ram:00057ff4  LAB_ram_00057ff4: jmp [lp]
*/
