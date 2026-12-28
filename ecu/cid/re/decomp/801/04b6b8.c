// Pool_ReleaseText @ ram:0004b6b8  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseText(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeText(param_1 + 0xc5a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b6b8  add -0xc,sp
ram:0004b6ba  st.w lp,0x8[sp]
ram:0004b6be  st.w r28,0x4[sp]
ram:0004b6c2  st.w r29,0x0[sp]
ram:0004b6c6  mov r7,r29
ram:0004b6c8  ld.w 0x2c[r29],r10
ram:0004b6cc  st.w r0,0x78[r29]
ram:0004b6d0  mov r6,r28
ram:0004b6d2  ld.h 0xf8[r10],r16
ram:0004b6d6  mov 0x0,r7
ram:0004b6d8  ld.w 0xfc[r10],r15
ram:0004b6dc  mov 0x4b6e8,lp
ram:0004b6e2  mov r16,r6
ram:0004b6e4  add r29,r6
ram:0004b6e6  jmp [r15]
ram:0004b6e8  movhi 0x1,r28,r6
ram:0004b6ec  movea -0x3a58,r6,r6
ram:0004b6f0  mov r29,r7
ram:0004b6f2  jarl 0x0004b15a,lp
ram:0004b6f6  ld.w 0x4[sp],r28
ram:0004b6fa  ld.w 0x0[sp],r29
ram:0004b6fe  ld.w 0x8[sp],lp
ram:0004b702  add 0xc,sp
ram:0004b704  jmp [lp]
*/
