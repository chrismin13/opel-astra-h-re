// CInputFuelSensor_IsValid @ ram:0007a34e  (54 bytes)

/* Received and not marked invalid */

undefined4 CInputFuelSensor_IsValid(byte *param_1)

{
  undefined4 uVar1;
  
  CInputFuelSensor_Get(param_1);
  uVar1 = 0;
  if (((*param_1 & 4) == 0) && ((*param_1 & 2) == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007a34e  add -0x8,sp
ram:0007a350  st.w lp,0x4[sp]
ram:0007a354  st.w r29,0x0[sp]
ram:0007a358  mov r6,r29
ram:0007a35a  mov r29,r6
ram:0007a35c  jarl 0x0007a3ba,lp
ram:0007a360  mov 0x0,r11
ram:0007a362  tst1 0x2,0x0[r29]
ram:0007a366  bne 0x0007a370
ram:0007a368  tst1 0x1,0x0[r29]
ram:0007a36c  bne 0x0007a370
ram:0007a36e  mov 0x1,r11
ram:0007a370  LAB_ram_0007a370: mov r11,r17
ram:0007a372  mov r17,r11
ram:0007a374  zxb r11
ram:0007a376  mov r11,r10
ram:0007a378  ld.w 0x4[sp],lp
ram:0007a37c  ld.w 0x0[sp],r29
ram:0007a380  add 0x8,sp
ram:0007a382  jmp [lp]
*/
