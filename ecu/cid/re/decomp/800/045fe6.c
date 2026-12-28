// DisplayCtrl_TestBrightness @ ram:00045fe6  (54 bytes)

/* (percent) fixed brightness from the tester */

undefined4 DisplayCtrl_TestBrightness(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DisplayCtrl_Instance_c();
  CidBrightness_Set(iVar1 + 0x1bc,(param_2 & 0xff) * 10);
  return 1;
}


/* ---- disassembly ----
ram:00045fe6  add -0x8,sp
ram:00045fe8  st.w lp,0x4[sp]
ram:00045fec  st.w r29,0x0[sp]
ram:00045ff0  zxb r7
ram:00045ff2  mulhi 0xa,r7,r17
ram:00045ff6  mov r17,r16
ram:00045ff8  zxh r16
ram:00045ffa  mov r16,r29
ram:00045ffc  jarl 0x00045ec8,lp
ram:00046000  movea 0x1bc,r10,r6
ram:00046004  mov r29,r15
ram:00046006  mov r15,r7
ram:00046008  jarl 0x000465f6,lp
ram:0004600c  mov 0x1,r11
ram:0004600e  mov r11,r10
ram:00046010  ld.w 0x4[sp],lp
ram:00046014  ld.w 0x0[sp],r29
ram:00046018  add 0x8,sp
ram:0004601a  jmp [lp]
*/
