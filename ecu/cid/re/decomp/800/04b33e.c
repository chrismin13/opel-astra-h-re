// Pool_ReleaseNaviPic @ ram:0004b33e  (78 bytes)

void Pool_ReleaseNaviPic(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeNaviPic(param_1 + 0x15814,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b33e  add -0xc,sp
ram:0004b340  st.w lp,0x8[sp]
ram:0004b344  st.w r28,0x4[sp]
ram:0004b348  st.w r29,0x0[sp]
ram:0004b34c  mov r7,r29
ram:0004b34e  ld.w 0x2c[r29],r10
ram:0004b352  st.w r0,0x78[r29]
ram:0004b356  mov r6,r28
ram:0004b358  ld.h 0xf8[r10],r16
ram:0004b35c  mov 0x0,r7
ram:0004b35e  ld.w 0xfc[r10],r15
ram:0004b362  mov 0x4b36e,lp
ram:0004b368  mov r16,r6
ram:0004b36a  add r29,r6
ram:0004b36c  jmp [r15]
ram:0004b36e  movhi 0x1,r28,r6
ram:0004b372  movea 0x5814,r6,r6
ram:0004b376  mov r29,r7
ram:0004b378  jarl 0x0004ae0c,lp
ram:0004b37c  ld.w 0x4[sp],r28
ram:0004b380  ld.w 0x0[sp],r29
ram:0004b384  ld.w 0x8[sp],lp
ram:0004b388  add 0xc,sp
ram:0004b38a  jmp [lp]
*/
