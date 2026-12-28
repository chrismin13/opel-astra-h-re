// CMainPageBc_BuildUpdate @ ram:00093af0  (44 bytes)

/* Default */

undefined2
CMainPageBc_BuildUpdate(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00093af0  add -0x4,sp
ram:00093af2  st.w lp,0x0[sp]
ram:00093af6  mov r6,r11
ram:00093af8  mov r7,r12
ram:00093afa  mov r8,r10
ram:00093afc  zxb r10
ram:00093afe  mov r9,r13
ram:00093b00  mov r11,r6
ram:00093b02  mov r12,r7
ram:00093b04  mov r10,r17
ram:00093b06  mov r17,r8
ram:00093b08  mov r13,r9
ram:00093b0a  jarl 0x0008d038,lp
ram:00093b0e  mov r10,r11
ram:00093b10  zxh r11
ram:00093b12  mov r11,r10
ram:00093b14  ld.w 0x0[sp],lp
ram:00093b18  add 0x4,sp
ram:00093b1a  jmp [lp]
*/
