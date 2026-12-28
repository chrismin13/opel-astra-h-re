// Pool_ReleaseIcon @ ram:0004b66a  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseIcon(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeIcon(param_1 + 0x9c68,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b66a  add -0xc,sp
ram:0004b66c  st.w lp,0x8[sp]
ram:0004b670  st.w r28,0x4[sp]
ram:0004b674  st.w r29,0x0[sp]
ram:0004b678  mov r7,r29
ram:0004b67a  ld.w 0x2c[r29],r10
ram:0004b67e  st.w r0,0x78[r29]
ram:0004b682  mov r6,r28
ram:0004b684  ld.h 0xf8[r10],r16
ram:0004b688  mov 0x0,r7
ram:0004b68a  ld.w 0xfc[r10],r15
ram:0004b68e  mov 0x4b69a,lp
ram:0004b694  mov r16,r6
ram:0004b696  add r29,r6
ram:0004b698  jmp [r15]
ram:0004b69a  movhi 0x1,r28,r6
ram:0004b69e  movea -0x6398,r6,r6
ram:0004b6a2  mov r29,r7
ram:0004b6a4  jarl 0x0004b1b0,lp
ram:0004b6a8  ld.w 0x4[sp],r28
ram:0004b6ac  ld.w 0x0[sp],r29
ram:0004b6b0  ld.w 0x8[sp],lp
ram:0004b6b4  add 0xc,sp
ram:0004b6b6  jmp [lp]
*/
