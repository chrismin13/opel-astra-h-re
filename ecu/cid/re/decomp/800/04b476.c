// Pool_ReleaseMenu @ ram:0004b476  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseMenu(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeMenu(param_1 + 0x1215c,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b476  add -0xc,sp
ram:0004b478  st.w lp,0x8[sp]
ram:0004b47c  st.w r28,0x4[sp]
ram:0004b480  st.w r29,0x0[sp]
ram:0004b484  mov r7,r29
ram:0004b486  ld.w 0x2c[r29],r10
ram:0004b48a  st.w r0,0x78[r29]
ram:0004b48e  mov r6,r28
ram:0004b490  ld.h 0xf8[r10],r16
ram:0004b494  mov 0x0,r7
ram:0004b496  ld.w 0xfc[r10],r15
ram:0004b49a  mov 0x4b4a6,lp
ram:0004b4a0  mov r16,r6
ram:0004b4a2  add r29,r6
ram:0004b4a4  jmp [r15]
ram:0004b4a6  movhi 0x1,r28,r6
ram:0004b4aa  movea 0x215c,r6,r6
ram:0004b4ae  mov r29,r7
ram:0004b4b0  jarl 0x0004af5a,lp
ram:0004b4b4  ld.w 0x4[sp],r28
ram:0004b4b8  ld.w 0x0[sp],r29
ram:0004b4bc  ld.w 0x8[sp],lp
ram:0004b4c0  add 0xc,sp
ram:0004b4c2  jmp [lp]
*/
