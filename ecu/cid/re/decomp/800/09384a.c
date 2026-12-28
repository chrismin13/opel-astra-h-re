// CMainPageAudio_BuildUpdate @ ram:0009384a  (44 bytes)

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
ram:0009384a  add -0x4,sp
ram:0009384c  st.w lp,0x0[sp]
ram:00093850  mov r6,r11
ram:00093852  mov r7,r12
ram:00093854  mov r8,r10
ram:00093856  zxb r10
ram:00093858  mov r9,r13
ram:0009385a  mov r11,r6
ram:0009385c  mov r12,r7
ram:0009385e  mov r10,r17
ram:00093860  mov r17,r8
ram:00093862  mov r13,r9
ram:00093864  jarl 0x0008d038,lp
ram:00093868  mov r10,r11
ram:0009386a  zxh r11
ram:0009386c  mov r11,r10
ram:0009386e  ld.w 0x0[sp],lp
ram:00093872  add 0x4,sp
ram:00093874  jmp [lp]
*/
