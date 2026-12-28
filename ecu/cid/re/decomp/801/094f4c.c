// CMainPageStandby_BuildUpdate @ ram:00094f4c  (44 bytes)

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
ram:00094f4c  add -0x4,sp
ram:00094f4e  st.w lp,0x0[sp]
ram:00094f52  mov r6,r11
ram:00094f54  mov r7,r12
ram:00094f56  mov r8,r10
ram:00094f58  zxb r10
ram:00094f5a  mov r9,r13
ram:00094f5c  mov r11,r6
ram:00094f5e  mov r12,r7
ram:00094f60  mov r10,r17
ram:00094f62  mov r17,r8
ram:00094f64  mov r13,r9
ram:00094f66  jarl 0x0008dae6,lp
ram:00094f6a  mov r10,r11
ram:00094f6c  zxh r11
ram:00094f6e  mov r11,r10
ram:00094f70  ld.w 0x0[sp],lp
ram:00094f74  add 0x4,sp
ram:00094f76  jmp [lp]
*/
