// CMainPageStandby2_BuildUpdate @ ram:000952d4  (44 bytes)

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
ram:000952d4  add -0x4,sp
ram:000952d6  st.w lp,0x0[sp]
ram:000952da  mov r6,r11
ram:000952dc  mov r7,r12
ram:000952de  mov r8,r10
ram:000952e0  zxb r10
ram:000952e2  mov r9,r13
ram:000952e4  mov r11,r6
ram:000952e6  mov r12,r7
ram:000952e8  mov r10,r17
ram:000952ea  mov r17,r8
ram:000952ec  mov r13,r9
ram:000952ee  jarl 0x0008dae6,lp
ram:000952f2  mov r10,r11
ram:000952f4  zxh r11
ram:000952f6  mov r11,r10
ram:000952f8  ld.w 0x0[sp],lp
ram:000952fc  add 0x4,sp
ram:000952fe  jmp [lp]
*/
