// CWodSpeller_SetFlag8 @ ram:0008b9e2  (48 bytes)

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
ram:0008b9e2  zxb r7
ram:0008b9e4  mov r7,r17
ram:0008b9e6  cmp r0,r17
ram:0008b9e8  be 0x0008ba00
ram:0008b9ea  ld.hu 0xd6[r6],r16
ram:0008b9ee  andi 0xfeff,r16,r15
ram:0008b9f2  ori 0x100,r15,r14
ram:0008b9f6  mov r14,r13
ram:0008b9f8  zxh r13
ram:0008b9fa  st.h r13,0xd6[r6]
ram:0008b9fe  br 0x0008ba10
ram:0008ba00  LAB_ram_0008ba00: ld.hu 0xd6[r6],r12
ram:0008ba04  andi 0xfeff,r12,r11
ram:0008ba08  mov r11,r10
ram:0008ba0a  zxh r10
ram:0008ba0c  st.h r10,0xd6[r6]
ram:0008ba10  LAB_ram_0008ba10: jmp [lp]
*/
