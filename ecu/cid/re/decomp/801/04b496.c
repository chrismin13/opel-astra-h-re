// Pool_ReleaseTypewriterInfo @ ram:0004b496  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseTypewriterInfo(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeTypewriterInfo(param_1 + 0x15774,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b496  add -0xc,sp
ram:0004b498  st.w lp,0x8[sp]
ram:0004b49c  st.w r28,0x4[sp]
ram:0004b4a0  st.w r29,0x0[sp]
ram:0004b4a4  mov r7,r29
ram:0004b4a6  ld.w 0x2c[r29],r10
ram:0004b4aa  st.w r0,0x78[r29]
ram:0004b4ae  mov r6,r28
ram:0004b4b0  ld.h 0xf8[r10],r16
ram:0004b4b4  mov 0x0,r7
ram:0004b4b6  ld.w 0xfc[r10],r15
ram:0004b4ba  mov 0x4b4c6,lp
ram:0004b4c0  mov r16,r6
ram:0004b4c2  add r29,r6
ram:0004b4c4  jmp [r15]
ram:0004b4c6  movhi 0x1,r28,r6
ram:0004b4ca  movea 0x5774,r6,r6
ram:0004b4ce  mov r29,r7
ram:0004b4d0  jarl 0x0004af68,lp
ram:0004b4d4  ld.w 0x4[sp],r28
ram:0004b4d8  ld.w 0x0[sp],r29
ram:0004b4dc  ld.w 0x8[sp],lp
ram:0004b4e0  add 0xc,sp
ram:0004b4e2  jmp [lp]
*/
