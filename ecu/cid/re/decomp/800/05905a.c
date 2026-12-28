// CPopupInfoStringPanel_AddChild @ ram:0005905a  (28 bytes)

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
ram:0005905a  ld.hu 0xf8[r6],r16
ram:0005905e  addi -0x32,r16,r0
ram:00059062  bc 0x00059074
ram:00059064  mov r16,r12
ram:00059066  shl 0x2,r16
ram:00059068  add r6,r16
ram:0005906a  st.w r7,0x30[r16]
ram:0005906e  add 0x1,r12
ram:00059070  st.h r12,0xf8[r6]
ram:00059074  LAB_ram_00059074: jmp [lp]
*/
