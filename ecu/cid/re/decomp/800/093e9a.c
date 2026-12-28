// CMainPagePhone_BuildUpdate @ ram:00093e9a  (44 bytes)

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
ram:00093e9a  add -0x4,sp
ram:00093e9c  st.w lp,0x0[sp]
ram:00093ea0  mov r6,r11
ram:00093ea2  mov r7,r12
ram:00093ea4  mov r8,r10
ram:00093ea6  zxb r10
ram:00093ea8  mov r9,r13
ram:00093eaa  mov r11,r6
ram:00093eac  mov r12,r7
ram:00093eae  mov r10,r17
ram:00093eb0  mov r17,r8
ram:00093eb2  mov r13,r9
ram:00093eb4  jarl 0x0008d038,lp
ram:00093eb8  mov r10,r11
ram:00093eba  zxh r11
ram:00093ebc  mov r11,r10
ram:00093ebe  ld.w 0x0[sp],lp
ram:00093ec2  add 0x4,sp
ram:00093ec4  jmp [lp]
*/
