// Pool_ReleaseListWindow @ ram:0004b512  (78 bytes)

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
ram:0004b512  add -0xc,sp
ram:0004b514  st.w lp,0x8[sp]
ram:0004b518  st.w r28,0x4[sp]
ram:0004b51c  st.w r29,0x0[sp]
ram:0004b520  mov r7,r29
ram:0004b522  ld.w 0x2c[r29],r10
ram:0004b526  st.w r0,0x78[r29]
ram:0004b52a  mov r6,r28
ram:0004b52c  ld.h 0xf8[r10],r16
ram:0004b530  mov 0x0,r7
ram:0004b532  ld.w 0xfc[r10],r15
ram:0004b536  mov 0x4b542,lp
ram:0004b53c  mov r16,r6
ram:0004b53e  add r29,r6
ram:0004b540  jmp [r15]
ram:0004b542  movhi 0x1,r28,r6
ram:0004b546  movea 0x428,r6,r6
ram:0004b54a  mov r29,r7
ram:0004b54c  jarl 0x0004b002,lp
ram:0004b550  ld.w 0x4[sp],r28
ram:0004b554  ld.w 0x0[sp],r29
ram:0004b558  ld.w 0x8[sp],lp
ram:0004b55c  add 0xc,sp
ram:0004b55e  jmp [lp]
*/
