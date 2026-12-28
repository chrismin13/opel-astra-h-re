// CWodSpeller_SetStep @ ram:0008b9c8  (26 bytes)

/* Low byte of +0xD6; inferred: read in the code, not tried in the emulator */

void CWodSpeller_SetStep(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0xd6) = param_2 & 0xff | *(ushort *)(param_1 + 0xd6) & 0xff00;
  return;
}


/* ---- disassembly ----
ram:0008b9c8  zxb r7
ram:0008b9ca  ld.hu 0xd6[r6],r17
ram:0008b9ce  andi 0xff00,r17,r16
ram:0008b9d2  mov r7,r15
ram:0008b9d4  mov r15,r14
ram:0008b9d6  or r16,r14
ram:0008b9d8  mov r14,r13
ram:0008b9da  zxh r13
ram:0008b9dc  st.h r13,0xd6[r6]
ram:0008b9e0  jmp [lp]
*/
