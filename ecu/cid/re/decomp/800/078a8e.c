// CTyrePressurePage_BuildUpdate @ ram:00078a8e  (44 bytes)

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
ram:00078a8e  add -0x4,sp
ram:00078a90  st.w lp,0x0[sp]
ram:00078a94  mov r6,r11
ram:00078a96  mov r7,r12
ram:00078a98  mov r8,r10
ram:00078a9a  zxb r10
ram:00078a9c  mov r9,r13
ram:00078a9e  mov r11,r6
ram:00078aa0  mov r12,r7
ram:00078aa2  mov r10,r17
ram:00078aa4  mov r17,r8
ram:00078aa6  mov r13,r9
ram:00078aa8  jarl 0x0008d038,lp
ram:00078aac  mov r10,r11
ram:00078aae  zxh r11
ram:00078ab0  mov r11,r10
ram:00078ab2  ld.w 0x0[sp],lp
ram:00078ab6  add 0x4,sp
ram:00078ab8  jmp [lp]
*/
