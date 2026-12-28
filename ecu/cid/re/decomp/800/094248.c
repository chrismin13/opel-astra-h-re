// CMainPageNavi_BuildUpdate @ ram:00094248  (44 bytes)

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
ram:00094248  add -0x4,sp
ram:0009424a  st.w lp,0x0[sp]
ram:0009424e  mov r6,r11
ram:00094250  mov r7,r12
ram:00094252  mov r8,r10
ram:00094254  zxb r10
ram:00094256  mov r9,r13
ram:00094258  mov r11,r6
ram:0009425a  mov r12,r7
ram:0009425c  mov r10,r17
ram:0009425e  mov r17,r8
ram:00094260  mov r13,r9
ram:00094262  jarl 0x0008d038,lp
ram:00094266  mov r10,r11
ram:00094268  zxh r11
ram:0009426a  mov r11,r10
ram:0009426c  ld.w 0x0[sp],lp
ram:00094270  add 0x4,sp
ram:00094272  jmp [lp]
*/
