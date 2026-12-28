// CTyrePressurePage_BuildUpdate @ ram:00079018  (44 bytes)

/* Default update */

undefined2
CTyrePressurePage_BuildUpdate
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00079018  add -0x4,sp
ram:0007901a  st.w lp,0x0[sp]
ram:0007901e  mov r6,r11
ram:00079020  mov r7,r12
ram:00079022  mov r8,r10
ram:00079024  zxb r10
ram:00079026  mov r9,r13
ram:00079028  mov r11,r6
ram:0007902a  mov r12,r7
ram:0007902c  mov r10,r17
ram:0007902e  mov r17,r8
ram:00079030  mov r13,r9
ram:00079032  jarl 0x0008dae6,lp
ram:00079036  mov r10,r11
ram:00079038  zxh r11
ram:0007903a  mov r11,r10
ram:0007903c  ld.w 0x0[sp],lp
ram:00079040  add 0x4,sp
ram:00079042  jmp [lp]
*/
