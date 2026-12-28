// FUN_ram_0008d21e @ ram:0008d21e  (48 bytes)

void FUN_ram_0008d21e(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0xd6) = *(ushort *)(param_1 + 0xd6) & 0x7fff;
  }
  else {
    *(ushort *)(param_1 + 0xd6) = *(ushort *)(param_1 + 0xd6) & 0x7fff | 0x8000;
  }
  return;
}


/* ---- disassembly ----
ram:0008d21e  zxb r7
ram:0008d220  mov r7,r17
ram:0008d222  cmp r0,r17
ram:0008d224  be 0x0008d23c
ram:0008d226  ld.hu 0xd6[r6],r16
ram:0008d22a  andi 0x7fff,r16,r15
ram:0008d22e  ori 0x8000,r15,r14
ram:0008d232  mov r14,r13
ram:0008d234  zxh r13
ram:0008d236  st.h r13,0xd6[r6]
ram:0008d23a  br 0x0008d24c
ram:0008d23c  LAB_ram_0008d23c: ld.hu 0xd6[r6],r12
ram:0008d240  andi 0x7fff,r12,r11
ram:0008d244  mov r11,r10
ram:0008d246  zxh r10
ram:0008d248  st.h r10,0xd6[r6]
ram:0008d24c  LAB_ram_0008d24c: jmp [lp]
*/
