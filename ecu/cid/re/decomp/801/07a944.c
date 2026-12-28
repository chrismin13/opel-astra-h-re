// CInputFuelSensor_Get @ ram:0007a944  (40 bytes)

/* Raw fuel sensor byte */

undefined1 CInputFuelSensor_Get(undefined4 param_1)

{
  undefined1 uStack_5;
  
  uStack_5 = 0;
  sig_ls_375_b0_1(param_1,&uStack_5);
  return uStack_5;
}


/* ---- disassembly ----
ram:0007a944  add -0x8,sp
ram:0007a946  st.w lp,0x4[sp]
ram:0007a94a  mov r6,r10
ram:0007a94c  st.b r0,0x3[sp]
ram:0007a950  mov r10,r6
ram:0007a952  movea 0x3,sp,r7
ram:0007a956  jarl 0x00028c1e,lp
ram:0007a95a  ld.bu 0x3[sp],r17
ram:0007a95e  mov r17,r11
ram:0007a960  zxb r11
ram:0007a962  mov r11,r10
ram:0007a964  ld.w 0x4[sp],lp
ram:0007a968  add 0x8,sp
ram:0007a96a  jmp [lp]
*/
