// FUN_ram_0008d1ee @ ram:0008d1ee  (48 bytes)

void FUN_ram_0008d1ee(int param_1,char param_2)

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
ram:0008d1ee  zxb r7
ram:0008d1f0  mov r7,r17
ram:0008d1f2  cmp r0,r17
ram:0008d1f4  be 0x0008d20c
ram:0008d1f6  ld.hu 0xd6[r6],r16
ram:0008d1fa  andi 0xfeff,r16,r15
ram:0008d1fe  ori 0x100,r15,r14
ram:0008d202  mov r14,r13
ram:0008d204  zxh r13
ram:0008d206  st.h r13,0xd6[r6]
ram:0008d20a  br 0x0008d21c
ram:0008d20c  LAB_ram_0008d20c: ld.hu 0xd6[r6],r12
ram:0008d210  andi 0xfeff,r12,r11
ram:0008d214  mov r11,r10
ram:0008d216  zxh r10
ram:0008d218  st.h r10,0xd6[r6]
ram:0008d21c  LAB_ram_0008d21c: jmp [lp]
*/
