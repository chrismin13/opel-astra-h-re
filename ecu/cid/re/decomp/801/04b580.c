// Pool_ReleaseMenu @ ram:0004b580  (78 bytes)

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
ram:0004b580  add -0xc,sp
ram:0004b582  st.w lp,0x8[sp]
ram:0004b586  st.w r28,0x4[sp]
ram:0004b58a  st.w r29,0x0[sp]
ram:0004b58e  mov r7,r29
ram:0004b590  ld.w 0x2c[r29],r10
ram:0004b594  st.w r0,0x78[r29]
ram:0004b598  mov r6,r28
ram:0004b59a  ld.h 0xf8[r10],r16
ram:0004b59e  mov 0x0,r7
ram:0004b5a0  ld.w 0xfc[r10],r15
ram:0004b5a4  mov 0x4b5b0,lp
ram:0004b5aa  mov r16,r6
ram:0004b5ac  add r29,r6
ram:0004b5ae  jmp [r15]
ram:0004b5b0  movhi 0x1,r28,r6
ram:0004b5b4  movea 0x215c,r6,r6
ram:0004b5b8  mov r29,r7
ram:0004b5ba  jarl 0x0004b064,lp
ram:0004b5be  ld.w 0x4[sp],r28
ram:0004b5c2  ld.w 0x0[sp],r29
ram:0004b5c6  ld.w 0x8[sp],lp
ram:0004b5ca  add 0xc,sp
ram:0004b5cc  jmp [lp]
*/
