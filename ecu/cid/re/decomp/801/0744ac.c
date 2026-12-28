// CTripDistance_GetInputSignalsOk @ ram:000744ac  (30 bytes)

/* Distance counter valid */

undefined1 CTripDistance_GetInputSignalsOk(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = CCounterDistance_IsOk(param_1 + 0x74);
  return uVar1;
}


/* ---- disassembly ----
ram:000744ac  add -0x4,sp
ram:000744ae  st.w lp,0x0[sp]
ram:000744b2  mov r6,r10
ram:000744b4  movea 0x74,r10,r6
ram:000744b8  jarl 0x0007ac38,lp
ram:000744bc  mov r10,r11
ram:000744be  zxb r11
ram:000744c0  mov r11,r10
ram:000744c2  ld.w 0x0[sp],lp
ram:000744c6  add 0x4,sp
ram:000744c8  jmp [lp]
*/
