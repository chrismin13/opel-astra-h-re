// FUN_ram_0008c80e @ ram:0008c80e  (26 bytes)

void FUN_ram_0008c80e(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xd6) = param_2 & 0xff | *(ushort *)(param_1 + 0xd6) & 0xff00;
  return;
}


/* ---- disassembly ----
ram:0008c80e  zxb r7
ram:0008c810  ld.hu 0xd6[r6],r17
ram:0008c814  andi 0xff00,r17,r16
ram:0008c818  mov r7,r15
ram:0008c81a  mov r15,r14
ram:0008c81c  or r16,r14
ram:0008c81e  mov r14,r13
ram:0008c820  zxh r13
ram:0008c822  st.h r13,0xd6[r6]
ram:0008c826  jmp [lp]
*/
