// FUN_ram_0008d1d4 @ ram:0008d1d4  (26 bytes)

void FUN_ram_0008d1d4(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xd6) = param_2 & 0xff | *(ushort *)(param_1 + 0xd6) & 0xff00;
  return;
}


/* ---- disassembly ----
ram:0008d1d4  zxb r7
ram:0008d1d6  ld.hu 0xd6[r6],r17
ram:0008d1da  andi 0xff00,r17,r16
ram:0008d1de  mov r7,r15
ram:0008d1e0  mov r15,r14
ram:0008d1e2  or r16,r14
ram:0008d1e4  mov r14,r13
ram:0008d1e6  zxh r13
ram:0008d1e8  st.h r13,0xd6[r6]
ram:0008d1ec  jmp [lp]
*/
