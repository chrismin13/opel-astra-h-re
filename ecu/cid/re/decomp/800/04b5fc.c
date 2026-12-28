// Pool_ReleaseMenuItem @ ram:0004b5fc  (74 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseMenuItem(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeMenuItem(param_1 + 0x57a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b5fc  add -0xc,sp
ram:0004b5fe  st.w lp,0x8[sp]
ram:0004b602  st.w r28,0x4[sp]
ram:0004b606  st.w r29,0x0[sp]
ram:0004b60a  mov r7,r29
ram:0004b60c  ld.w 0x2c[r29],r10
ram:0004b610  st.w r0,0x78[r29]
ram:0004b614  mov r6,r28
ram:0004b616  ld.h 0xf8[r10],r16
ram:0004b61a  mov 0x0,r7
ram:0004b61c  ld.w 0xfc[r10],r15
ram:0004b620  mov 0x4b62c,lp
ram:0004b626  mov r16,r6
ram:0004b628  add r29,r6
ram:0004b62a  jmp [r15]
ram:0004b62c  movea 0x57a8,r28,r6
ram:0004b630  mov r29,r7
ram:0004b632  jarl 0x0004b0fc,lp
ram:0004b636  ld.w 0x4[sp],r28
ram:0004b63a  ld.w 0x0[sp],r29
ram:0004b63e  ld.w 0x8[sp],lp
ram:0004b642  add 0xc,sp
ram:0004b644  jmp [lp]
*/
