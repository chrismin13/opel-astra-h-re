// CLensItem_AddChild @ ram:0004a4f8  (26 bytes)

/* at most 13 children */

void CLensItem_AddChild(int param_1,undefined4 param_2)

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
ram:0004a4f8  ld.hu 0x64[r6],r16
ram:0004a4fc  cmp 0xd,r16
ram:0004a4fe  bnc 0x0004a510
ram:0004a500  mov r16,r12
ram:0004a502  shl 0x2,r16
ram:0004a504  add r6,r16
ram:0004a506  st.w r7,0x30[r16]
ram:0004a50a  add 0x1,r12
ram:0004a50c  st.h r12,0x64[r6]
ram:0004a510  LAB_ram_0004a510: jmp [lp]
*/
