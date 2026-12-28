// CAverageSpeed_GetInputSignalsOk @ ram:0006f1f8  (30 bytes)

/* Distance rolling counter is valid */

undefined1 CAverageSpeed_GetInputSignalsOk(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = CCounterDistance_IsOk(param_1 + 0x7c);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f1f8  add -0x4,sp
ram:0006f1fa  st.w lp,0x0[sp]
ram:0006f1fe  mov r6,r10
ram:0006f200  movea 0x7c,r10,r6
ram:0006f204  jarl 0x0007ac38,lp
ram:0006f208  mov r10,r11
ram:0006f20a  zxb r11
ram:0006f20c  mov r11,r10
ram:0006f20e  ld.w 0x0[sp],lp
ram:0006f212  add 0x4,sp
ram:0006f214  jmp [lp]
*/
