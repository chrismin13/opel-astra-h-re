// CText_AddChild @ ram:0005c558  (26 bytes)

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
ram:0005c558  ld.hu 0x64[r6],r16
ram:0005c55c  cmp 0xd,r16
ram:0005c55e  bnc 0x0005c570
ram:0005c560  mov r16,r12
ram:0005c562  shl 0x2,r16
ram:0005c564  add r6,r16
ram:0005c566  st.w r7,0x30[r16]
ram:0005c56a  add 0x1,r12
ram:0005c56c  st.h r12,0x64[r6]
ram:0005c570  LAB_ram_0005c570: jmp [lp]
*/
