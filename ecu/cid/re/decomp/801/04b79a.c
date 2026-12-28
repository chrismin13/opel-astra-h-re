// Pool_ReleaseListItem @ ram:0004b79a  (72 bytes)

void Pool_ReleaseListItem(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeListItem(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b79a  add -0xc,sp
ram:0004b79c  st.w lp,0x8[sp]
ram:0004b7a0  st.w r28,0x4[sp]
ram:0004b7a4  st.w r29,0x0[sp]
ram:0004b7a8  mov r7,r29
ram:0004b7aa  ld.w 0x2c[r29],r10
ram:0004b7ae  st.w r0,0x78[r29]
ram:0004b7b2  mov r6,r28
ram:0004b7b4  ld.h 0xf8[r10],r16
ram:0004b7b8  mov 0x0,r7
ram:0004b7ba  ld.w 0xfc[r10],r15
ram:0004b7be  mov 0x4b7ca,lp
ram:0004b7c4  mov r16,r6
ram:0004b7c6  add r29,r6
ram:0004b7c8  jmp [r15]
ram:0004b7ca  mov r28,r6
ram:0004b7cc  mov r29,r7
ram:0004b7ce  jarl 0x0004b2ae,lp
ram:0004b7d2  ld.w 0x4[sp],r28
ram:0004b7d6  ld.w 0x0[sp],r29
ram:0004b7da  ld.w 0x8[sp],lp
ram:0004b7de  add 0xc,sp
ram:0004b7e0  jmp [lp]
*/
