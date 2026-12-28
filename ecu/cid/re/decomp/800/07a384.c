// CInputFuelSensor_IsOk @ ram:0007a384  (54 bytes)

/* Validity, ignoring errors with ignition off */

bool CInputFuelSensor_IsOk(char *param_1)

{
  CInputFuelSensor_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a384  add -0x8,sp
ram:0007a386  st.w lp,0x4[sp]
ram:0007a38a  st.w r29,0x0[sp]
ram:0007a38e  mov r6,r29
ram:0007a390  mov r29,r6
ram:0007a392  jarl 0x0007a3ba,lp
ram:0007a396  mov r29,r6
ram:0007a398  jarl 0x00079f48,lp
ram:0007a39c  ld.bu 0x0[r29],r17
ram:0007a3a0  cmp r0,r17
ram:0007a3a2  bne 0x0007a3a8
ram:0007a3a4  mov 0x1,r11
ram:0007a3a6  br 0x0007a3aa
ram:0007a3a8  LAB_ram_0007a3a8: mov 0x0,r11
ram:0007a3aa  LAB_ram_0007a3aa: zxb r11
ram:0007a3ac  mov r11,r10
ram:0007a3ae  ld.w 0x4[sp],lp
ram:0007a3b2  ld.w 0x0[sp],r29
ram:0007a3b6  add 0x8,sp
ram:0007a3b8  jmp [lp]
*/
