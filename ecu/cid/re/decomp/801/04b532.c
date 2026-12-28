// Pool_ReleaseGraphicScale @ ram:0004b532  (78 bytes)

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
ram:0004b532  add -0xc,sp
ram:0004b534  st.w lp,0x8[sp]
ram:0004b538  st.w r28,0x4[sp]
ram:0004b53c  st.w r29,0x0[sp]
ram:0004b540  mov r7,r29
ram:0004b542  ld.w 0x2c[r29],r10
ram:0004b546  st.w r0,0x78[r29]
ram:0004b54a  mov r6,r28
ram:0004b54c  ld.h 0xf8[r10],r16
ram:0004b550  mov 0x0,r7
ram:0004b552  ld.w 0xfc[r10],r15
ram:0004b556  mov 0x4b562,lp
ram:0004b55c  mov r16,r6
ram:0004b55e  add r29,r6
ram:0004b560  jmp [r15]
ram:0004b562  movhi 0x1,r28,r6
ram:0004b566  movea 0x3854,r6,r6
ram:0004b56a  mov r29,r7
ram:0004b56c  jarl 0x0004b010,lp
ram:0004b570  ld.w 0x4[sp],r28
ram:0004b574  ld.w 0x0[sp],r29
ram:0004b578  ld.w 0x8[sp],lp
ram:0004b57c  add 0xc,sp
ram:0004b57e  jmp [lp]
*/
