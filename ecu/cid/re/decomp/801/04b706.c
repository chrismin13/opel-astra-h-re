// Pool_ReleaseMenuItem @ ram:0004b706  (74 bytes)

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
ram:0004b706  add -0xc,sp
ram:0004b708  st.w lp,0x8[sp]
ram:0004b70c  st.w r28,0x4[sp]
ram:0004b710  st.w r29,0x0[sp]
ram:0004b714  mov r7,r29
ram:0004b716  ld.w 0x2c[r29],r10
ram:0004b71a  st.w r0,0x78[r29]
ram:0004b71e  mov r6,r28
ram:0004b720  ld.h 0xf8[r10],r16
ram:0004b724  mov 0x0,r7
ram:0004b726  ld.w 0xfc[r10],r15
ram:0004b72a  mov 0x4b736,lp
ram:0004b730  mov r16,r6
ram:0004b732  add r29,r6
ram:0004b734  jmp [r15]
ram:0004b736  movea 0x57a8,r28,r6
ram:0004b73a  mov r29,r7
ram:0004b73c  jarl 0x0004b206,lp
ram:0004b740  ld.w 0x4[sp],r28
ram:0004b744  ld.w 0x0[sp],r29
ram:0004b748  ld.w 0x8[sp],lp
ram:0004b74c  add 0xc,sp
ram:0004b74e  jmp [lp]
*/
