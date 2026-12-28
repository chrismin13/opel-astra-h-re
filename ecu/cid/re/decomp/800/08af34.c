// CWodSpeller_SetFlag8 @ ram:0008af34  (48 bytes)

/* Flag bit 8 */

void CWodSpeller_SetFlag8(int param_1,char param_2)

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
ram:0008af34  zxb r7
ram:0008af36  mov r7,r17
ram:0008af38  cmp r0,r17
ram:0008af3a  be 0x0008af52
ram:0008af3c  ld.hu 0xd6[r6],r16
ram:0008af40  andi 0xfeff,r16,r15
ram:0008af44  ori 0x100,r15,r14
ram:0008af48  mov r14,r13
ram:0008af4a  zxh r13
ram:0008af4c  st.h r13,0xd6[r6]
ram:0008af50  br 0x0008af62
ram:0008af52  LAB_ram_0008af52: ld.hu 0xd6[r6],r12
ram:0008af56  andi 0xfeff,r12,r11
ram:0008af5a  mov r11,r10
ram:0008af5c  zxh r10
ram:0008af5e  st.h r10,0xd6[r6]
ram:0008af62  LAB_ram_0008af62: jmp [lp]
*/
