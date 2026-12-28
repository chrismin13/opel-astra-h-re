// Pool_Release7 @ ram:0004b646  (74 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_Release7(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_Free7(param_1 + 0x4fb0,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b646  add -0xc,sp
ram:0004b648  st.w lp,0x8[sp]
ram:0004b64c  st.w r28,0x4[sp]
ram:0004b650  st.w r29,0x0[sp]
ram:0004b654  mov r7,r29
ram:0004b656  ld.w 0x2c[r29],r10
ram:0004b65a  st.w r0,0x78[r29]
ram:0004b65e  mov r6,r28
ram:0004b660  ld.h 0xf8[r10],r16
ram:0004b664  mov 0x0,r7
ram:0004b666  ld.w 0xfc[r10],r15
ram:0004b66a  mov 0x4b676,lp
ram:0004b670  mov r16,r6
ram:0004b672  add r29,r6
ram:0004b674  jmp [r15]
ram:0004b676  movea 0x4fb0,r28,r6
ram:0004b67a  mov r29,r7
ram:0004b67c  jarl 0x0004b152,lp
ram:0004b680  ld.w 0x4[sp],r28
ram:0004b684  ld.w 0x0[sp],r29
ram:0004b688  ld.w 0x8[sp],lp
ram:0004b68c  add 0xc,sp
ram:0004b68e  jmp [lp]
*/
