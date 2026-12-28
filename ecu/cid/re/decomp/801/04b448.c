// Pool_ReleaseNaviPic @ ram:0004b448  (78 bytes)

void Pool_ReleaseNaviPic(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeNaviPic(param_1 + 0x15814,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b448  add -0xc,sp
ram:0004b44a  st.w lp,0x8[sp]
ram:0004b44e  st.w r28,0x4[sp]
ram:0004b452  st.w r29,0x0[sp]
ram:0004b456  mov r7,r29
ram:0004b458  ld.w 0x2c[r29],r10
ram:0004b45c  st.w r0,0x78[r29]
ram:0004b460  mov r6,r28
ram:0004b462  ld.h 0xf8[r10],r16
ram:0004b466  mov 0x0,r7
ram:0004b468  ld.w 0xfc[r10],r15
ram:0004b46c  mov 0x4b478,lp
ram:0004b472  mov r16,r6
ram:0004b474  add r29,r6
ram:0004b476  jmp [r15]
ram:0004b478  movhi 0x1,r28,r6
ram:0004b47c  movea 0x5814,r6,r6
ram:0004b480  mov r29,r7
ram:0004b482  jarl 0x0004af16,lp
ram:0004b486  ld.w 0x4[sp],r28
ram:0004b48a  ld.w 0x0[sp],r29
ram:0004b48e  ld.w 0x8[sp],lp
ram:0004b492  add 0xc,sp
ram:0004b494  jmp [lp]
*/
