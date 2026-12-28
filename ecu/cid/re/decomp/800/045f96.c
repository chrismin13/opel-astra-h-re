// DisplayCtrl_TestLight @ ram:00045f96  (80 bytes)

/* (percent) fixed light from the tester */

undefined4 DisplayCtrl_TestLight(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DisplayCtrl_Instance_c();
  (**(code **)(*(int *)(iVar1 + 0x10) + 0x1c))
            ((int)*(short *)(*(int *)(iVar1 + 0x10) + 0x18) + iVar1 + 0xc,(param_2 & 0xff) * 10);
  return 1;
}


/* ---- disassembly ----
ram:00045f96  add -0x8,sp
ram:00045f98  st.w lp,0x4[sp]
ram:00045f9c  st.w r29,0x0[sp]
ram:00045fa0  zxb r7
ram:00045fa2  mulhi 0xa,r7,r17
ram:00045fa6  mov r17,r16
ram:00045fa8  zxh r16
ram:00045faa  mov r16,r29
ram:00045fac  jarl 0x00045ec8,lp
ram:00045fb0  movea 0xc,r10,r11
ram:00045fb4  ld.w 0x4[r11],r10
ram:00045fb8  addi 0x18,r10,r10
ram:00045fbc  ld.h 0x0[r10],r14
ram:00045fc0  mov r14,r15
ram:00045fc2  add r11,r15
ram:00045fc4  mov r15,r6
ram:00045fc6  mov r29,r13
ram:00045fc8  mov r13,r7
ram:00045fca  ld.w 0x4[r10],r12
ram:00045fce  mov 0x45fd6,lp
ram:00045fd4  jmp [r12]
ram:00045fd6  mov 0x1,r11
ram:00045fd8  mov r11,r10
ram:00045fda  ld.w 0x4[sp],lp
ram:00045fde  ld.w 0x0[sp],r29
ram:00045fe2  add 0x8,sp
ram:00045fe4  jmp [lp]
*/
