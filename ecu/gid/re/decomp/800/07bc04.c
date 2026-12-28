// FUN_ram_0007bc04 @ ram:0007bc04  (54 bytes)

undefined4 FUN_ram_0007bc04(byte *param_1)

{
  undefined4 uVar1;
  
  FUN_ram_0007bc70(param_1);
  uVar1 = 0;
  if (((*param_1 & 4) == 0) && ((*param_1 & 2) == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007bc04  add -0x8,sp
ram:0007bc06  st.w lp,0x4[sp]
ram:0007bc0a  st.w r29,0x0[sp]
ram:0007bc0e  mov r6,r29
ram:0007bc10  mov r29,r6
ram:0007bc12  jarl 0x0007bc70,lp
ram:0007bc16  mov 0x0,r11
ram:0007bc18  tst1 0x2,0x0[r29]
ram:0007bc1c  bne 0x0007bc26
ram:0007bc1e  tst1 0x1,0x0[r29]
ram:0007bc22  bne 0x0007bc26
ram:0007bc24  mov 0x1,r11
ram:0007bc26  LAB_ram_0007bc26: mov r11,r17
ram:0007bc28  mov r17,r11
ram:0007bc2a  zxb r11
ram:0007bc2c  mov r11,r10
ram:0007bc2e  ld.w 0x4[sp],lp
ram:0007bc32  ld.w 0x0[sp],r29
ram:0007bc36  add 0x8,sp
ram:0007bc38  jmp [lp]
*/
