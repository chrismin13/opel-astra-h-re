// DisplayCtrl_TestBrightness @ ram:000460d2  (54 bytes)

/* (percent) fixed brightness from the tester */

undefined4 DisplayCtrl_TestBrightness(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DisplayCtrl_Instance_c();
  CidBrightness_Set(iVar1 + 0x1bc,(param_2 & 0xff) * 10);
  return 1;
}


/* ---- disassembly ----
ram:000460d2  add -0x8,sp
ram:000460d4  st.w lp,0x4[sp]
ram:000460d8  st.w r29,0x0[sp]
ram:000460dc  zxb r7
ram:000460de  mulhi 0xa,r7,r17
ram:000460e2  mov r17,r16
ram:000460e4  zxh r16
ram:000460e6  mov r16,r29
ram:000460e8  jarl 0x00045fb4,lp
ram:000460ec  movea 0x1bc,r10,r6
ram:000460f0  mov r29,r15
ram:000460f2  mov r15,r7
ram:000460f4  jarl 0x00046700,lp
ram:000460f8  mov 0x1,r11
ram:000460fa  mov r11,r10
ram:000460fc  ld.w 0x4[sp],lp
ram:00046100  ld.w 0x0[sp],r29
ram:00046104  add 0x8,sp
ram:00046106  jmp [lp]
*/
