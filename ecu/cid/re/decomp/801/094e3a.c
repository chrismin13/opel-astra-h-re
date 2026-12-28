// CMainPageNavi_BuildUpdate @ ram:00094e3a  (44 bytes)

/* Default */

undefined2
CMainPageNavi_BuildUpdate
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00094e3a  add -0x4,sp
ram:00094e3c  st.w lp,0x0[sp]
ram:00094e40  mov r6,r11
ram:00094e42  mov r7,r12
ram:00094e44  mov r8,r10
ram:00094e46  zxb r10
ram:00094e48  mov r9,r13
ram:00094e4a  mov r11,r6
ram:00094e4c  mov r12,r7
ram:00094e4e  mov r10,r17
ram:00094e50  mov r17,r8
ram:00094e52  mov r13,r9
ram:00094e54  jarl 0x0008dae6,lp
ram:00094e58  mov r10,r11
ram:00094e5a  zxh r11
ram:00094e5c  mov r11,r10
ram:00094e5e  ld.w 0x0[sp],lp
ram:00094e62  add 0x4,sp
ram:00094e64  jmp [lp]
*/
