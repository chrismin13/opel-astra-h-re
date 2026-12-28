// FUN_ram_0008c828 @ ram:0008c828  (48 bytes)

void FUN_ram_0008c828(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0xd6) = *(ushort *)(param_1 + 0xd6) & 0xfeff;
  }
  else {
    *(ushort *)(param_1 + 0xd6) = *(ushort *)(param_1 + 0xd6) & 0xfeff | 0x100;
  }
  return;
}


/* ---- disassembly ----
ram:0008c828  zxb r7
ram:0008c82a  mov r7,r17
ram:0008c82c  cmp r0,r17
ram:0008c82e  be 0x0008c846
ram:0008c830  ld.hu 0xd6[r6],r16
ram:0008c834  andi 0xfeff,r16,r15
ram:0008c838  ori 0x100,r15,r14
ram:0008c83c  mov r14,r13
ram:0008c83e  zxh r13
ram:0008c840  st.h r13,0xd6[r6]
ram:0008c844  br 0x0008c856
ram:0008c846  LAB_ram_0008c846: ld.hu 0xd6[r6],r12
ram:0008c84a  andi 0xfeff,r12,r11
ram:0008c84e  mov r11,r10
ram:0008c850  zxh r10
ram:0008c852  st.h r10,0xd6[r6]
ram:0008c856  LAB_ram_0008c856: jmp [lp]
*/
