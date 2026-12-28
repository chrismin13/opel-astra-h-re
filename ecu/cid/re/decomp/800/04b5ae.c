// Pool_ReleaseText @ ram:0004b5ae  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseText(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeText(param_1 + 0xc5a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b5ae  add -0xc,sp
ram:0004b5b0  st.w lp,0x8[sp]
ram:0004b5b4  st.w r28,0x4[sp]
ram:0004b5b8  st.w r29,0x0[sp]
ram:0004b5bc  mov r7,r29
ram:0004b5be  ld.w 0x2c[r29],r10
ram:0004b5c2  st.w r0,0x78[r29]
ram:0004b5c6  mov r6,r28
ram:0004b5c8  ld.h 0xf8[r10],r16
ram:0004b5cc  mov 0x0,r7
ram:0004b5ce  ld.w 0xfc[r10],r15
ram:0004b5d2  mov 0x4b5de,lp
ram:0004b5d8  mov r16,r6
ram:0004b5da  add r29,r6
ram:0004b5dc  jmp [r15]
ram:0004b5de  movhi 0x1,r28,r6
ram:0004b5e2  movea -0x3a58,r6,r6
ram:0004b5e6  mov r29,r7
ram:0004b5e8  jarl 0x0004b050,lp
ram:0004b5ec  ld.w 0x4[sp],r28
ram:0004b5f0  ld.w 0x0[sp],r29
ram:0004b5f4  ld.w 0x8[sp],lp
ram:0004b5f8  add 0xc,sp
ram:0004b5fa  jmp [lp]
*/
