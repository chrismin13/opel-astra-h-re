// CMainPagePhone_BuildUpdate @ ram:00094a8c  (44 bytes)

/* Default */

undefined2
CMainPagePhone_BuildUpdate
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00094a8c  add -0x4,sp
ram:00094a8e  st.w lp,0x0[sp]
ram:00094a92  mov r6,r11
ram:00094a94  mov r7,r12
ram:00094a96  mov r8,r10
ram:00094a98  zxb r10
ram:00094a9a  mov r9,r13
ram:00094a9c  mov r11,r6
ram:00094a9e  mov r12,r7
ram:00094aa0  mov r10,r17
ram:00094aa2  mov r17,r8
ram:00094aa4  mov r13,r9
ram:00094aa6  jarl 0x0008dae6,lp
ram:00094aaa  mov r10,r11
ram:00094aac  zxh r11
ram:00094aae  mov r11,r10
ram:00094ab0  ld.w 0x0[sp],lp
ram:00094ab4  add 0x4,sp
ram:00094ab6  jmp [lp]
*/
