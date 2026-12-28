// CText_AddChild @ ram:0005c436  (26 bytes)

/* at most 13 children */

void CText_AddChild(int param_1,undefined4 param_2)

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
ram:0005c436  ld.hu 0x64[r6],r16
ram:0005c43a  cmp 0xd,r16
ram:0005c43c  bnc 0x0005c44e
ram:0005c43e  mov r16,r12
ram:0005c440  shl 0x2,r16
ram:0005c442  add r6,r16
ram:0005c444  st.w r7,0x30[r16]
ram:0005c448  add 0x1,r12
ram:0005c44a  st.h r12,0x64[r6]
ram:0005c44e  LAB_ram_0005c44e: jmp [lp]
*/
