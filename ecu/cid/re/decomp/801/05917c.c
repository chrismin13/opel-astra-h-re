// CPopupInfoStringPanel_AddChild @ ram:0005917c  (28 bytes)

/* at most 13 children */

void CPopupInfoStringPanel_AddChild(int param_1,undefined4 param_2)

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
ram:0005917c  ld.hu 0xf8[r6],r16
ram:00059180  addi -0x32,r16,r0
ram:00059184  bc 0x00059196
ram:00059186  mov r16,r12
ram:00059188  shl 0x2,r16
ram:0005918a  add r6,r16
ram:0005918c  st.w r7,0x30[r16]
ram:00059190  add 0x1,r12
ram:00059192  st.h r12,0xf8[r6]
ram:00059196  LAB_ram_00059196: jmp [lp]
*/
