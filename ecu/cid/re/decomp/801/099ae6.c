// CSetTimePage_OnValue @ ram:00099ae6  (48 bytes)

/* Default */

undefined1
CSetTimePage_OnValue(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  
  uVar1 = CWodPage_OnValue(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00099ae6  add -0x4,sp
ram:00099ae8  st.w lp,0x0[sp]
ram:00099aec  mov r6,r12
ram:00099aee  mov r7,r10
ram:00099af0  zxb r10
ram:00099af2  mov r8,r13
ram:00099af4  mov r9,r11
ram:00099af6  zxh r11
ram:00099af8  mov r12,r6
ram:00099afa  mov r10,r17
ram:00099afc  mov r17,r7
ram:00099afe  mov r13,r8
ram:00099b00  mov r11,r16
ram:00099b02  mov r16,r9
ram:00099b04  jarl 0x0008de4c,lp
ram:00099b08  mov r10,r11
ram:00099b0a  zxb r11
ram:00099b0c  mov r11,r10
ram:00099b0e  ld.w 0x0[sp],lp
ram:00099b12  add 0x4,sp
ram:00099b14  jmp [lp]
*/
