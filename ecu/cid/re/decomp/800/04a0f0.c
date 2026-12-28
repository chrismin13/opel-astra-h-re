// CLensItem_OnKillFocus @ ram:0004a0f0  (56 bytes)

/* method OnKillFocus of the class */

undefined4 CLensItem_OnKillFocus(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  CWnd_Invalidate(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004a0f0  add -0x8,sp
ram:0004a0f2  st.w lp,0x4[sp]
ram:0004a0f6  st.w r29,0x0[sp]
ram:0004a0fa  mov r6,r29
ram:0004a0fc  ld.w 0x2c[r29],r10
ram:0004a100  ld.h 0x18[r10],r16
ram:0004a104  ld.w 0x1c[r10],r15
ram:0004a108  mov 0x4a114,lp
ram:0004a10e  mov r16,r6
ram:0004a110  add r29,r6
ram:0004a112  jmp [r15]
ram:0004a114  mov r29,r6
ram:0004a116  jarl 0x00066e68,lp
ram:0004a11a  mov 0x1,r10
ram:0004a11c  ld.w 0x0[sp],r29
ram:0004a120  ld.w 0x4[sp],lp
ram:0004a124  add 0x8,sp
ram:0004a126  jmp [lp]
*/
