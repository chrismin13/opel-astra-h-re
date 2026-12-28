// Pool_ReleaseListWindow @ ram:0004b61c  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseListWindow(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeListWindow(param_1 + 0x10428,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b61c  add -0xc,sp
ram:0004b61e  st.w lp,0x8[sp]
ram:0004b622  st.w r28,0x4[sp]
ram:0004b626  st.w r29,0x0[sp]
ram:0004b62a  mov r7,r29
ram:0004b62c  ld.w 0x2c[r29],r10
ram:0004b630  st.w r0,0x78[r29]
ram:0004b634  mov r6,r28
ram:0004b636  ld.h 0xf8[r10],r16
ram:0004b63a  mov 0x0,r7
ram:0004b63c  ld.w 0xfc[r10],r15
ram:0004b640  mov 0x4b64c,lp
ram:0004b646  mov r16,r6
ram:0004b648  add r29,r6
ram:0004b64a  jmp [r15]
ram:0004b64c  movhi 0x1,r28,r6
ram:0004b650  movea 0x428,r6,r6
ram:0004b654  mov r29,r7
ram:0004b656  jarl 0x0004b10c,lp
ram:0004b65a  ld.w 0x4[sp],r28
ram:0004b65e  ld.w 0x0[sp],r29
ram:0004b662  ld.w 0x8[sp],lp
ram:0004b666  add 0xc,sp
ram:0004b668  jmp [lp]
*/
