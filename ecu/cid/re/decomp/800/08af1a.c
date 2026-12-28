// CWodSpeller_SetStep @ ram:0008af1a  (26 bytes)

/* Low byte of +0xD6; inferred: read in the code, not tried in the emulator */

void CWodSpeller_SetStep(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xd6) = param_2 & 0xff | *(ushort *)(param_1 + 0xd6) & 0xff00;
  return;
}


/* ---- disassembly ----
ram:0008af1a  zxb r7
ram:0008af1c  ld.hu 0xd6[r6],r17
ram:0008af20  andi 0xff00,r17,r16
ram:0008af24  mov r7,r15
ram:0008af26  mov r15,r14
ram:0008af28  or r16,r14
ram:0008af2a  mov r14,r13
ram:0008af2c  zxh r13
ram:0008af2e  st.h r13,0xd6[r6]
ram:0008af32  jmp [lp]
*/
