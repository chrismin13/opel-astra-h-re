// Gateway_TakeMark @ ram:0009d972  (54 bytes)

/* Reads and clears the mark */

undefined1 Gateway_TakeMark(short param_1)

{
  undefined1 uVar1;
  
  uVar1 = (&gw_handlers)[param_1 * 0xc];
  (&gw_handlers)[param_1 * 0xc] = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:0009d972  mov r6,r17
ram:0009d974  sxh r17
ram:0009d976  mulhi 0xc,r17,r16
ram:0009d97a  mov 0x10c19e0,r14
ram:0009d980  mov r16,r15
ram:0009d982  add r14,r15
ram:0009d984  ld.bu 0x0[r15],r14
ram:0009d988  mov r6,r13
ram:0009d98a  sxh r13
ram:0009d98c  mulhi 0xc,r13,r12
ram:0009d990  mov 0x10c19e0,r10
ram:0009d996  mov r12,r11
ram:0009d998  add r10,r11
ram:0009d99a  st.b r0,0x0[r11]
ram:0009d99e  mov r14,r17
ram:0009d9a0  mov r17,r11
ram:0009d9a2  zxb r11
ram:0009d9a4  mov r11,r10
ram:0009d9a6  jmp [lp]
*/
