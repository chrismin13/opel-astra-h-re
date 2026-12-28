// DisplayCtrl_TestLight @ ram:00046082  (80 bytes)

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
ram:00046082  add -0x8,sp
ram:00046084  st.w lp,0x4[sp]
ram:00046088  st.w r29,0x0[sp]
ram:0004608c  zxb r7
ram:0004608e  mulhi 0xa,r7,r17
ram:00046092  mov r17,r16
ram:00046094  zxh r16
ram:00046096  mov r16,r29
ram:00046098  jarl 0x00045fb4,lp
ram:0004609c  movea 0xc,r10,r11
ram:000460a0  ld.w 0x4[r11],r10
ram:000460a4  addi 0x18,r10,r10
ram:000460a8  ld.h 0x0[r10],r14
ram:000460ac  mov r14,r15
ram:000460ae  add r11,r15
ram:000460b0  mov r15,r6
ram:000460b2  mov r29,r13
ram:000460b4  mov r13,r7
ram:000460b6  ld.w 0x4[r10],r12
ram:000460ba  mov 0x460c2,lp
ram:000460c0  jmp [r12]
ram:000460c2  mov 0x1,r11
ram:000460c4  mov r11,r10
ram:000460c6  ld.w 0x4[sp],lp
ram:000460ca  ld.w 0x0[sp],r29
ram:000460ce  add 0x8,sp
ram:000460d0  jmp [lp]
*/
