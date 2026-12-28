// CInputFuelSensor_IsOk @ ram:0007a90e  (54 bytes)

/* Validity, ignoring errors with ignition off */

bool CInputFuelSensor_IsOk(char *param_1)

{
  CInputFuelSensor_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a90e  add -0x8,sp
ram:0007a910  st.w lp,0x4[sp]
ram:0007a914  st.w r29,0x0[sp]
ram:0007a918  mov r6,r29
ram:0007a91a  mov r29,r6
ram:0007a91c  jarl 0x0007a944,lp
ram:0007a920  mov r29,r6
ram:0007a922  jarl 0x0007a4d2,lp
ram:0007a926  ld.bu 0x0[r29],r17
ram:0007a92a  cmp r0,r17
ram:0007a92c  bne 0x0007a932
ram:0007a92e  mov 0x1,r11
ram:0007a930  br 0x0007a934
ram:0007a932  LAB_ram_0007a932: mov 0x0,r11
ram:0007a934  LAB_ram_0007a934: zxb r11
ram:0007a936  mov r11,r10
ram:0007a938  ld.w 0x4[sp],lp
ram:0007a93c  ld.w 0x0[sp],r29
ram:0007a940  add 0x8,sp
ram:0007a942  jmp [lp]
*/
