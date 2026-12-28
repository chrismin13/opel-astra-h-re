// CSpeed_GetInputSignalsOk @ ram:000827de  (30 bytes)

/* Is the input speed valid? */

undefined1 CSpeed_GetInputSignalsOk(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = CInputSpeed_IsOk(param_1 + 0x68);
  return uVar1;
}


/* ---- disassembly ----
ram:000827de  add -0x4,sp
ram:000827e0  st.w lp,0x0[sp]
ram:000827e4  mov r6,r10
ram:000827e6  movea 0x68,r10,r6
ram:000827ea  jarl 0x0007a61a,lp
ram:000827ee  mov r10,r11
ram:000827f0  zxb r11
ram:000827f2  mov r11,r10
ram:000827f4  ld.w 0x0[sp],lp
ram:000827f8  add 0x4,sp
ram:000827fa  jmp [lp]
*/
