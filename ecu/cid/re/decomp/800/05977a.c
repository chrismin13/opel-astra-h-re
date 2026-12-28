// CListWindowCtrlBase_AddChild @ ram:0005977a  (26 bytes)

/* at most 13 children */

void CListWindowCtrlBase_AddChild(int param_1,undefined4 param_2)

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
ram:0005977a  ld.hu 0x64[r6],r16
ram:0005977e  cmp 0xd,r16
ram:00059780  bnc 0x00059792
ram:00059782  mov r16,r12
ram:00059784  shl 0x2,r16
ram:00059786  add r6,r16
ram:00059788  st.w r7,0x30[r16]
ram:0005978c  add 0x1,r12
ram:0005978e  st.h r12,0x64[r6]
ram:00059792  LAB_ram_00059792: jmp [lp]
*/
