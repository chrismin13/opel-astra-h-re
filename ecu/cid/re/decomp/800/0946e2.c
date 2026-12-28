// CMainPageStandby2_BuildUpdate @ ram:000946e2  (44 bytes)

/* Default */

undefined2
CMainPageStandby2_BuildUpdate
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:000946e2  add -0x4,sp
ram:000946e4  st.w lp,0x0[sp]
ram:000946e8  mov r6,r11
ram:000946ea  mov r7,r12
ram:000946ec  mov r8,r10
ram:000946ee  zxb r10
ram:000946f0  mov r9,r13
ram:000946f2  mov r11,r6
ram:000946f4  mov r12,r7
ram:000946f6  mov r10,r17
ram:000946f8  mov r17,r8
ram:000946fa  mov r13,r9
ram:000946fc  jarl 0x0008d038,lp
ram:00094700  mov r10,r11
ram:00094702  zxh r11
ram:00094704  mov r11,r10
ram:00094706  ld.w 0x0[sp],lp
ram:0009470a  add 0x4,sp
ram:0009470c  jmp [lp]
*/
