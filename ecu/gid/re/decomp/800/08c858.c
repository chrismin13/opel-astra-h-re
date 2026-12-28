// FUN_ram_0008c858 @ ram:0008c858  (48 bytes)

void FUN_ram_0008c858(int param_1,char param_2)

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
ram:0008c858  zxb r7
ram:0008c85a  mov r7,r17
ram:0008c85c  cmp r0,r17
ram:0008c85e  be 0x0008c876
ram:0008c860  ld.hu 0xd6[r6],r16
ram:0008c864  andi 0x7fff,r16,r15
ram:0008c868  ori 0x8000,r15,r14
ram:0008c86c  mov r14,r13
ram:0008c86e  zxh r13
ram:0008c870  st.h r13,0xd6[r6]
ram:0008c874  br 0x0008c886
ram:0008c876  LAB_ram_0008c876: ld.hu 0xd6[r6],r12
ram:0008c87a  andi 0x7fff,r12,r11
ram:0008c87e  mov r11,r10
ram:0008c880  zxh r10
ram:0008c882  st.h r10,0xd6[r6]
ram:0008c886  LAB_ram_0008c886: jmp [lp]
*/
