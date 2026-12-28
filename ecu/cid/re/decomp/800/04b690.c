// Pool_ReleaseListItem @ ram:0004b690  (72 bytes)

void Pool_ReleaseListItem(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeListItem(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b690  add -0xc,sp
ram:0004b692  st.w lp,0x8[sp]
ram:0004b696  st.w r28,0x4[sp]
ram:0004b69a  st.w r29,0x0[sp]
ram:0004b69e  mov r7,r29
ram:0004b6a0  ld.w 0x2c[r29],r10
ram:0004b6a4  st.w r0,0x78[r29]
ram:0004b6a8  mov r6,r28
ram:0004b6aa  ld.h 0xf8[r10],r16
ram:0004b6ae  mov 0x0,r7
ram:0004b6b0  ld.w 0xfc[r10],r15
ram:0004b6b4  mov 0x4b6c0,lp
ram:0004b6ba  mov r16,r6
ram:0004b6bc  add r29,r6
ram:0004b6be  jmp [r15]
ram:0004b6c0  mov r28,r6
ram:0004b6c2  mov r29,r7
ram:0004b6c4  jarl 0x0004b1a4,lp
ram:0004b6c8  ld.w 0x4[sp],r28
ram:0004b6cc  ld.w 0x0[sp],r29
ram:0004b6d0  ld.w 0x8[sp],lp
ram:0004b6d4  add 0xc,sp
ram:0004b6d6  jmp [lp]
*/
