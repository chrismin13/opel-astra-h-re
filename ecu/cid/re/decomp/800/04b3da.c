// Pool_ReleaseScale @ ram:0004b3da  (78 bytes)

/* copy of Pool_ReleaseNaviPic (4d890), same code */

void Pool_ReleaseScale(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  Pool_FreeScale(param_1 + 0x147f4,param_2);
  return;
}


/* ---- disassembly ----
ram:0004b3da  add -0xc,sp
ram:0004b3dc  st.w lp,0x8[sp]
ram:0004b3e0  st.w r28,0x4[sp]
ram:0004b3e4  st.w r29,0x0[sp]
ram:0004b3e8  mov r7,r29
ram:0004b3ea  ld.w 0x2c[r29],r10
ram:0004b3ee  st.w r0,0x78[r29]
ram:0004b3f2  mov r6,r28
ram:0004b3f4  ld.h 0xf8[r10],r16
ram:0004b3f8  mov 0x0,r7
ram:0004b3fa  ld.w 0xfc[r10],r15
ram:0004b3fe  mov 0x4b40a,lp
ram:0004b404  mov r16,r6
ram:0004b406  add r29,r6
ram:0004b408  jmp [r15]
ram:0004b40a  movhi 0x1,r28,r6
ram:0004b40e  movea 0x47f4,r6,r6
ram:0004b412  mov r29,r7
ram:0004b414  jarl 0x0004aeb0,lp
ram:0004b418  ld.w 0x4[sp],r28
ram:0004b41c  ld.w 0x0[sp],r29
ram:0004b420  ld.w 0x8[sp],lp
ram:0004b424  add 0xc,sp
ram:0004b426  jmp [lp]
*/
