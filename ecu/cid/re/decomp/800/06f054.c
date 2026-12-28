// CAverageSpeed_GetInputSignalsOk @ ram:0006f054  (30 bytes)

/* Distance rolling counter is valid */

undefined1 CAverageSpeed_GetInputSignalsOk(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = CCounterDistance_IsOk(param_1 + 0x7c);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f054  add -0x4,sp
ram:0006f056  st.w lp,0x0[sp]
ram:0006f05a  mov r6,r10
ram:0006f05c  movea 0x7c,r10,r6
ram:0006f060  jarl 0x0007a6ae,lp
ram:0006f064  mov r10,r11
ram:0006f066  zxb r11
ram:0006f068  mov r11,r10
ram:0006f06a  ld.w 0x0[sp],lp
ram:0006f06e  add 0x4,sp
ram:0006f070  jmp [lp]
*/
