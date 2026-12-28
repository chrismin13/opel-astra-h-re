// Pool_ReleaseScale @ ram:0004b4e4  (78 bytes)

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
ram:0004b4e4  add -0xc,sp
ram:0004b4e6  st.w lp,0x8[sp]
ram:0004b4ea  st.w r28,0x4[sp]
ram:0004b4ee  st.w r29,0x0[sp]
ram:0004b4f2  mov r7,r29
ram:0004b4f4  ld.w 0x2c[r29],r10
ram:0004b4f8  st.w r0,0x78[r29]
ram:0004b4fc  mov r6,r28
ram:0004b4fe  ld.h 0xf8[r10],r16
ram:0004b502  mov 0x0,r7
ram:0004b504  ld.w 0xfc[r10],r15
ram:0004b508  mov 0x4b514,lp
ram:0004b50e  mov r16,r6
ram:0004b510  add r29,r6
ram:0004b512  jmp [r15]
ram:0004b514  movhi 0x1,r28,r6
ram:0004b518  movea 0x47f4,r6,r6
ram:0004b51c  mov r29,r7
ram:0004b51e  jarl 0x0004afba,lp
ram:0004b522  ld.w 0x4[sp],r28
ram:0004b526  ld.w 0x0[sp],r29
ram:0004b52a  ld.w 0x8[sp],lp
ram:0004b52e  add 0xc,sp
ram:0004b530  jmp [lp]
*/
