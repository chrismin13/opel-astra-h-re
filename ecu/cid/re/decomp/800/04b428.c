// Pool_ReleaseGraphicScale @ ram:0004b428  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseGraphicScale(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeGraphicScale(param_1 + 0x13854,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b428  add -0xc,sp
ram:0004b42a  st.w lp,0x8[sp]
ram:0004b42e  st.w r28,0x4[sp]
ram:0004b432  st.w r29,0x0[sp]
ram:0004b436  mov r7,r29
ram:0004b438  ld.w 0x2c[r29],r10
ram:0004b43c  st.w r0,0x78[r29]
ram:0004b440  mov r6,r28
ram:0004b442  ld.h 0xf8[r10],r16
ram:0004b446  mov 0x0,r7
ram:0004b448  ld.w 0xfc[r10],r15
ram:0004b44c  mov 0x4b458,lp
ram:0004b452  mov r16,r6
ram:0004b454  add r29,r6
ram:0004b456  jmp [r15]
ram:0004b458  movhi 0x1,r28,r6
ram:0004b45c  movea 0x3854,r6,r6
ram:0004b460  mov r29,r7
ram:0004b462  jarl 0x0004af06,lp
ram:0004b466  ld.w 0x4[sp],r28
ram:0004b46a  ld.w 0x0[sp],r29
ram:0004b46e  ld.w 0x8[sp],lp
ram:0004b472  add 0xc,sp
ram:0004b474  jmp [lp]
*/
