// CGraphicalScale_ReleaseTexts @ ram:0005ab68  (76 bytes)

void CGraphicalScale_ReleaseTexts(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xdc) + 0x5c))
            (param_1 + 0xb0 + (int)*(short *)(*(int *)(param_1 + 0xdc) + 0x58));
  (**(code **)(*(int *)(param_1 + 0x1a8) + 0x5c))
            (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x58));
  return;
}


/* ---- disassembly ----
ram:0005ab68  add -0x8,sp
ram:0005ab6a  st.w lp,0x4[sp]
ram:0005ab6e  st.w r29,0x0[sp]
ram:0005ab72  mov r6,r29
ram:0005ab74  ld.w 0xdc[r29],r13
ram:0005ab78  ld.h 0x58[r13],r16
ram:0005ab7c  ld.w 0x5c[r13],r14
ram:0005ab80  movea 0xb0,r29,r6
ram:0005ab84  mov 0x5ab8e,lp
ram:0005ab8a  add r16,r6
ram:0005ab8c  jmp [r14]
ram:0005ab8e  ld.w 0x1a8[r29],r13
ram:0005ab92  ld.h 0x58[r13],r12
ram:0005ab96  ld.w 0x5c[r13],r10
ram:0005ab9a  movea 0x17c,r29,r6
ram:0005ab9e  mov 0x5aba8,lp
ram:0005aba4  add r12,r6
ram:0005aba6  jmp [r10]
ram:0005aba8  ld.w 0x0[sp],r29
ram:0005abac  ld.w 0x4[sp],lp
ram:0005abb0  add 0x8,sp
ram:0005abb2  jmp [lp]
*/
