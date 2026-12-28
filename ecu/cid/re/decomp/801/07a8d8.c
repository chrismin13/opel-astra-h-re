// CInputFuelSensor_IsValid @ ram:0007a8d8  (54 bytes)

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
ram:0007a8d8  add -0x8,sp
ram:0007a8da  st.w lp,0x4[sp]
ram:0007a8de  st.w r29,0x0[sp]
ram:0007a8e2  mov r6,r29
ram:0007a8e4  mov r29,r6
ram:0007a8e6  jarl 0x0007a944,lp
ram:0007a8ea  mov 0x0,r11
ram:0007a8ec  tst1 0x2,0x0[r29]
ram:0007a8f0  bne 0x0007a8fa
ram:0007a8f2  tst1 0x1,0x0[r29]
ram:0007a8f6  bne 0x0007a8fa
ram:0007a8f8  mov 0x1,r11
ram:0007a8fa  LAB_ram_0007a8fa: mov r11,r17
ram:0007a8fc  mov r17,r11
ram:0007a8fe  zxb r11
ram:0007a900  mov r11,r10
ram:0007a902  ld.w 0x4[sp],lp
ram:0007a906  ld.w 0x0[sp],r29
ram:0007a90a  add 0x8,sp
ram:0007a90c  jmp [lp]
*/
