// CMainPageDriving_BuildUpdate @ ram:00095390  (44 bytes)

/* Default */

undefined2
CMainPageDriving_BuildUpdate
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00095390  add -0x4,sp
ram:00095392  st.w lp,0x0[sp]
ram:00095396  mov r6,r11
ram:00095398  mov r7,r12
ram:0009539a  mov r8,r10
ram:0009539c  zxb r10
ram:0009539e  mov r9,r13
ram:000953a0  mov r11,r6
ram:000953a2  mov r12,r7
ram:000953a4  mov r10,r17
ram:000953a6  mov r17,r8
ram:000953a8  mov r13,r9
ram:000953aa  jarl 0x0008d038,lp
ram:000953ae  mov r10,r11
ram:000953b0  zxh r11
ram:000953b2  mov r11,r10
ram:000953b4  ld.w 0x0[sp],lp
ram:000953b8  add 0x4,sp
ram:000953ba  jmp [lp]
*/
