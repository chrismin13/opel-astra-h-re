// CTimerPage_BuildUpdate @ ram:0007e86a  (44 bytes)

/* Default update */

undefined2
CTimerPage_BuildUpdate(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0007e86a  add -0x4,sp
ram:0007e86c  st.w lp,0x0[sp]
ram:0007e870  mov r6,r11
ram:0007e872  mov r7,r12
ram:0007e874  mov r8,r10
ram:0007e876  zxb r10
ram:0007e878  mov r9,r13
ram:0007e87a  mov r11,r6
ram:0007e87c  mov r12,r7
ram:0007e87e  mov r10,r17
ram:0007e880  mov r17,r8
ram:0007e882  mov r13,r9
ram:0007e884  jarl 0x0008dae6,lp
ram:0007e888  mov r10,r11
ram:0007e88a  zxh r11
ram:0007e88c  mov r11,r10
ram:0007e88e  ld.w 0x0[sp],lp
ram:0007e892  add 0x4,sp
ram:0007e894  jmp [lp]
*/
