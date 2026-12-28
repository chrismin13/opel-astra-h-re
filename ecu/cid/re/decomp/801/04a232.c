// CLensItem_OnSetFocus @ ram:0004a232  (64 bytes)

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
ram:0004a232  add -0x8,sp
ram:0004a234  st.w lp,0x4[sp]
ram:0004a238  st.w r29,0x0[sp]
ram:0004a23c  mov r6,r29
ram:0004a23e  ld.bu 0xd8[r29],r17
ram:0004a242  cmp r0,r17
ram:0004a244  be 0x0004a25e
ram:0004a246  ld.w 0x2c[r29],r10
ram:0004a24a  ld.h 0x10[r10],r15
ram:0004a24e  ld.w 0x14[r10],r14
ram:0004a252  mov 0x4a25e,lp
ram:0004a258  mov r15,r6
ram:0004a25a  add r29,r6
ram:0004a25c  jmp [r14]
ram:0004a25e  LAB_ram_0004a25e: mov r29,r6
ram:0004a260  jarl 0x00066f8a,lp
ram:0004a264  ld.w 0x4[sp],lp
ram:0004a268  ld.w 0x0[sp],r29
ram:0004a26c  mov 0x1,r10
ram:0004a26e  add 0x8,sp
ram:0004a270  jmp [lp]
*/
