// FUN_ram_0007c040 @ ram:0007c040  (56 bytes)

undefined4 FUN_ram_0007c040(byte *param_1)

{
  undefined4 uVar1;
  
  FUN_ram_0007c00e(param_1);
  if (((*param_1 & 4) == 0) && ((*param_1 & 2) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007c040  add -0x8,sp
ram:0007c042  st.w lp,0x4[sp]
ram:0007c046  st.w r29,0x0[sp]
ram:0007c04a  mov r6,r29
ram:0007c04c  mov r29,r6
ram:0007c04e  jarl 0x0007c00e,lp
ram:0007c052  tst1 0x2,0x0[r29]
ram:0007c056  bne 0x0007c062
ram:0007c058  tst1 0x1,0x0[r29]
ram:0007c05c  bne 0x0007c062
ram:0007c05e  mov 0x1,r11
ram:0007c060  br 0x0007c064
ram:0007c062  LAB_ram_0007c062: mov 0x0,r11
ram:0007c064  LAB_ram_0007c064: mov r11,r17
ram:0007c066  mov r17,r11
ram:0007c068  zxb r11
ram:0007c06a  mov r11,r10
ram:0007c06c  ld.w 0x4[sp],lp
ram:0007c070  ld.w 0x0[sp],r29
ram:0007c074  add 0x8,sp
ram:0007c076  jmp [lp]
*/
