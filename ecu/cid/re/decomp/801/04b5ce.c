// Pool_ReleaseList @ ram:0004b5ce  (78 bytes)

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
ram:0004b5ce  add -0xc,sp
ram:0004b5d0  st.w lp,0x8[sp]
ram:0004b5d4  st.w r28,0x4[sp]
ram:0004b5d8  st.w r29,0x0[sp]
ram:0004b5dc  mov r7,r29
ram:0004b5de  ld.w 0x2c[r29],r10
ram:0004b5e2  st.w r0,0x78[r29]
ram:0004b5e6  mov r6,r28
ram:0004b5e8  ld.h 0xf8[r10],r16
ram:0004b5ec  mov 0x0,r7
ram:0004b5ee  ld.w 0xfc[r10],r15
ram:0004b5f2  mov 0x4b5fe,lp
ram:0004b5f8  mov r16,r6
ram:0004b5fa  add r29,r6
ram:0004b5fc  jmp [r15]
ram:0004b5fe  movhi 0x1,r28,r6
ram:0004b602  movea 0x5a8,r6,r6
ram:0004b606  mov r29,r7
ram:0004b608  jarl 0x0004b0b8,lp
ram:0004b60c  ld.w 0x4[sp],r28
ram:0004b610  ld.w 0x0[sp],r29
ram:0004b614  ld.w 0x8[sp],lp
ram:0004b618  add 0xc,sp
ram:0004b61a  jmp [lp]
*/
