// CGraphicalScale_ReleaseTexts @ ram:0005aa46  (76 bytes)

void CGraphicalScale_ReleaseTexts(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xdc) + 0x5c))
            (param_1 + 0xb0 + (int)*(short *)(*(int *)(param_1 + 0xdc) + 0x58));
  (**(code **)(*(int *)(param_1 + 0x1a8) + 0x5c))
            (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x58));
  return;
}


/* ---- disassembly ----
ram:0005aa46  add -0x8,sp
ram:0005aa48  st.w lp,0x4[sp]
ram:0005aa4c  st.w r29,0x0[sp]
ram:0005aa50  mov r6,r29
ram:0005aa52  ld.w 0xdc[r29],r13
ram:0005aa56  ld.h 0x58[r13],r16
ram:0005aa5a  ld.w 0x5c[r13],r14
ram:0005aa5e  movea 0xb0,r29,r6
ram:0005aa62  mov 0x5aa6c,lp
ram:0005aa68  add r16,r6
ram:0005aa6a  jmp [r14]
ram:0005aa6c  ld.w 0x1a8[r29],r13
ram:0005aa70  ld.h 0x58[r13],r12
ram:0005aa74  ld.w 0x5c[r13],r10
ram:0005aa78  movea 0x17c,r29,r6
ram:0005aa7c  mov 0x5aa86,lp
ram:0005aa82  add r12,r6
ram:0005aa84  jmp [r10]
ram:0005aa86  ld.w 0x0[sp],r29
ram:0005aa8a  ld.w 0x4[sp],lp
ram:0005aa8e  add 0x8,sp
ram:0005aa90  jmp [lp]
*/
