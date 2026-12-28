// CLensItem_OnKillFocus @ ram:0004a1fa  (56 bytes)

/* method OnKillFocus of the class */

undefined4 CLensItem_OnKillFocus(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  CWnd_Invalidate(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004a1fa  add -0x8,sp
ram:0004a1fc  st.w lp,0x4[sp]
ram:0004a200  st.w r29,0x0[sp]
ram:0004a204  mov r6,r29
ram:0004a206  ld.w 0x2c[r29],r10
ram:0004a20a  ld.h 0x18[r10],r16
ram:0004a20e  ld.w 0x1c[r10],r15
ram:0004a212  mov 0x4a21e,lp
ram:0004a218  mov r16,r6
ram:0004a21a  add r29,r6
ram:0004a21c  jmp [r15]
ram:0004a21e  mov r29,r6
ram:0004a220  jarl 0x00066f8a,lp
ram:0004a224  mov 0x1,r10
ram:0004a226  ld.w 0x0[sp],r29
ram:0004a22a  ld.w 0x4[sp],lp
ram:0004a22e  add 0x8,sp
ram:0004a230  jmp [lp]
*/
