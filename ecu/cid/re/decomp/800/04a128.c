// CLensItem_OnSetFocus @ ram:0004a128  (64 bytes)

/* method OnSetFocus of the class */

undefined4 CLensItem_OnSetFocus(int param_1)

{
  if (*(char *)(param_1 + 0xd8) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  CWnd_Invalidate(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004a128  add -0x8,sp
ram:0004a12a  st.w lp,0x4[sp]
ram:0004a12e  st.w r29,0x0[sp]
ram:0004a132  mov r6,r29
ram:0004a134  ld.bu 0xd8[r29],r17
ram:0004a138  cmp r0,r17
ram:0004a13a  be 0x0004a154
ram:0004a13c  ld.w 0x2c[r29],r10
ram:0004a140  ld.h 0x10[r10],r15
ram:0004a144  ld.w 0x14[r10],r14
ram:0004a148  mov 0x4a154,lp
ram:0004a14e  mov r15,r6
ram:0004a150  add r29,r6
ram:0004a152  jmp [r14]
ram:0004a154  LAB_ram_0004a154: mov r29,r6
ram:0004a156  jarl 0x00066e68,lp
ram:0004a15a  ld.w 0x4[sp],lp
ram:0004a15e  ld.w 0x0[sp],r29
ram:0004a162  mov 0x1,r10
ram:0004a164  add 0x8,sp
ram:0004a166  jmp [lp]
*/
