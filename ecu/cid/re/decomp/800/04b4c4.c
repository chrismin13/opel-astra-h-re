// Pool_ReleaseList @ ram:0004b4c4  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseList(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeList(param_1 + 0x105a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b4c4  add -0xc,sp
ram:0004b4c6  st.w lp,0x8[sp]
ram:0004b4ca  st.w r28,0x4[sp]
ram:0004b4ce  st.w r29,0x0[sp]
ram:0004b4d2  mov r7,r29
ram:0004b4d4  ld.w 0x2c[r29],r10
ram:0004b4d8  st.w r0,0x78[r29]
ram:0004b4dc  mov r6,r28
ram:0004b4de  ld.h 0xf8[r10],r16
ram:0004b4e2  mov 0x0,r7
ram:0004b4e4  ld.w 0xfc[r10],r15
ram:0004b4e8  mov 0x4b4f4,lp
ram:0004b4ee  mov r16,r6
ram:0004b4f0  add r29,r6
ram:0004b4f2  jmp [r15]
ram:0004b4f4  movhi 0x1,r28,r6
ram:0004b4f8  movea 0x5a8,r6,r6
ram:0004b4fc  mov r29,r7
ram:0004b4fe  jarl 0x0004afae,lp
ram:0004b502  ld.w 0x4[sp],r28
ram:0004b506  ld.w 0x0[sp],r29
ram:0004b50a  ld.w 0x8[sp],lp
ram:0004b50e  add 0xc,sp
ram:0004b510  jmp [lp]
*/
