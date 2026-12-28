// CInputFuelSensor_Get @ ram:0007a3ba  (40 bytes)

/* Raw fuel sensor byte */

undefined1 CInputFuelSensor_Get(undefined4 param_1)

{
  undefined1 uStack_5;
  
  uStack_5 = 0;
  sig_ls_375_b0_1(param_1,&uStack_5);
  return uStack_5;
}


/* ---- disassembly ----
ram:0007a3ba  add -0x8,sp
ram:0007a3bc  st.w lp,0x4[sp]
ram:0007a3c0  mov r6,r10
ram:0007a3c2  st.b r0,0x3[sp]
ram:0007a3c6  mov r10,r6
ram:0007a3c8  movea 0x3,sp,r7
ram:0007a3cc  jarl 0x00028c0c,lp
ram:0007a3d0  ld.bu 0x3[sp],r17
ram:0007a3d4  mov r17,r11
ram:0007a3d6  zxb r11
ram:0007a3d8  mov r11,r10
ram:0007a3da  ld.w 0x4[sp],lp
ram:0007a3de  add 0x8,sp
ram:0007a3e0  jmp [lp]
*/
