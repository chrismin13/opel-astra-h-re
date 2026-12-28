// Pool_Release7 @ ram:0004b750  (74 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_Release7(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_Free7(param_1 + 0x4fb0,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b750  add -0xc,sp
ram:0004b752  st.w lp,0x8[sp]
ram:0004b756  st.w r28,0x4[sp]
ram:0004b75a  st.w r29,0x0[sp]
ram:0004b75e  mov r7,r29
ram:0004b760  ld.w 0x2c[r29],r10
ram:0004b764  st.w r0,0x78[r29]
ram:0004b768  mov r6,r28
ram:0004b76a  ld.h 0xf8[r10],r16
ram:0004b76e  mov 0x0,r7
ram:0004b770  ld.w 0xfc[r10],r15
ram:0004b774  mov 0x4b780,lp
ram:0004b77a  mov r16,r6
ram:0004b77c  add r29,r6
ram:0004b77e  jmp [r15]
ram:0004b780  movea 0x4fb0,r28,r6
ram:0004b784  mov r29,r7
ram:0004b786  jarl 0x0004b25c,lp
ram:0004b78a  ld.w 0x4[sp],r28
ram:0004b78e  ld.w 0x0[sp],r29
ram:0004b792  ld.w 0x8[sp],lp
ram:0004b796  add 0xc,sp
ram:0004b798  jmp [lp]
*/
