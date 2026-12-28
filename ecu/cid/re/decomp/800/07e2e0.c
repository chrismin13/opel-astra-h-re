// CTimerPage_BuildUpdate @ ram:0007e2e0  (44 bytes)

/* Default update */

undefined2
CTimerPage_BuildUpdate(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0007e2e0  add -0x4,sp
ram:0007e2e2  st.w lp,0x0[sp]
ram:0007e2e6  mov r6,r11
ram:0007e2e8  mov r7,r12
ram:0007e2ea  mov r8,r10
ram:0007e2ec  zxb r10
ram:0007e2ee  mov r9,r13
ram:0007e2f0  mov r11,r6
ram:0007e2f2  mov r12,r7
ram:0007e2f4  mov r10,r17
ram:0007e2f6  mov r17,r8
ram:0007e2f8  mov r13,r9
ram:0007e2fa  jarl 0x0008d038,lp
ram:0007e2fe  mov r10,r11
ram:0007e300  zxh r11
ram:0007e302  mov r11,r10
ram:0007e304  ld.w 0x0[sp],lp
ram:0007e308  add 0x4,sp
ram:0007e30a  jmp [lp]
*/
