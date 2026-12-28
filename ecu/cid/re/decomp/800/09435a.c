// CMainPageStandby_BuildUpdate @ ram:0009435a  (44 bytes)

/* Default */

undefined2
CMainPageStandby_BuildUpdate
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0009435a  add -0x4,sp
ram:0009435c  st.w lp,0x0[sp]
ram:00094360  mov r6,r11
ram:00094362  mov r7,r12
ram:00094364  mov r8,r10
ram:00094366  zxb r10
ram:00094368  mov r9,r13
ram:0009436a  mov r11,r6
ram:0009436c  mov r12,r7
ram:0009436e  mov r10,r17
ram:00094370  mov r17,r8
ram:00094372  mov r13,r9
ram:00094374  jarl 0x0008d038,lp
ram:00094378  mov r10,r11
ram:0009437a  zxh r11
ram:0009437c  mov r11,r10
ram:0009437e  ld.w 0x0[sp],lp
ram:00094382  add 0x4,sp
ram:00094384  jmp [lp]
*/
