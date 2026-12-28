// CMainPageAudio_BuildUpdate @ ram:000942f8  (44 bytes)

/* Default */

undefined2
CMainPageAudio_BuildUpdate
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:000942f8  add -0x4,sp
ram:000942fa  st.w lp,0x0[sp]
ram:000942fe  mov r6,r11
ram:00094300  mov r7,r12
ram:00094302  mov r8,r10
ram:00094304  zxb r10
ram:00094306  mov r9,r13
ram:00094308  mov r11,r6
ram:0009430a  mov r12,r7
ram:0009430c  mov r10,r17
ram:0009430e  mov r17,r8
ram:00094310  mov r13,r9
ram:00094312  jarl 0x0008dae6,lp
ram:00094316  mov r10,r11
ram:00094318  zxh r11
ram:0009431a  mov r11,r10
ram:0009431c  ld.w 0x0[sp],lp
ram:00094320  add 0x4,sp
ram:00094322  jmp [lp]
*/
