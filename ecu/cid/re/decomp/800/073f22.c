// CTripDistance_GetInputSignalsOk @ ram:00073f22  (30 bytes)

/* Distance counter valid */

undefined1 CTripDistance_GetInputSignalsOk(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = CCounterDistance_IsOk(param_1 + 0x74);
  return uVar1;
}


/* ---- disassembly ----
ram:00073f22  add -0x4,sp
ram:00073f24  st.w lp,0x0[sp]
ram:00073f28  mov r6,r10
ram:00073f2a  movea 0x74,r10,r6
ram:00073f2e  jarl 0x0007a6ae,lp
ram:00073f32  mov r10,r11
ram:00073f34  zxb r11
ram:00073f36  mov r11,r10
ram:00073f38  ld.w 0x0[sp],lp
ram:00073f3c  add 0x4,sp
ram:00073f3e  jmp [lp]
*/
