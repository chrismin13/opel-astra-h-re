// Pool_ReleaseTypewriterInfo @ ram:0004b38c  (78 bytes)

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
ram:0004b38c  add -0xc,sp
ram:0004b38e  st.w lp,0x8[sp]
ram:0004b392  st.w r28,0x4[sp]
ram:0004b396  st.w r29,0x0[sp]
ram:0004b39a  mov r7,r29
ram:0004b39c  ld.w 0x2c[r29],r10
ram:0004b3a0  st.w r0,0x78[r29]
ram:0004b3a4  mov r6,r28
ram:0004b3a6  ld.h 0xf8[r10],r16
ram:0004b3aa  mov 0x0,r7
ram:0004b3ac  ld.w 0xfc[r10],r15
ram:0004b3b0  mov 0x4b3bc,lp
ram:0004b3b6  mov r16,r6
ram:0004b3b8  add r29,r6
ram:0004b3ba  jmp [r15]
ram:0004b3bc  movhi 0x1,r28,r6
ram:0004b3c0  movea 0x5774,r6,r6
ram:0004b3c4  mov r29,r7
ram:0004b3c6  jarl 0x0004ae5e,lp
ram:0004b3ca  ld.w 0x4[sp],r28
ram:0004b3ce  ld.w 0x0[sp],r29
ram:0004b3d2  ld.w 0x8[sp],lp
ram:0004b3d6  add 0xc,sp
ram:0004b3d8  jmp [lp]
*/
