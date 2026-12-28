// FUN_ram_0004221c @ ram:0004221c  (28 bytes)

undefined4 FUN_ram_0004221c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = 0x62;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004221c  zxb r9
ram:0004221e  mov r9,r17
ram:00042220  cmp r0,r17
ram:00042222  be 0x0004222a
ram:00042224  movea 0x31,r0,r11
ram:00042228  br 0x00042234
ram:0004222a  LAB_ram_0004222a: movea 0x62,r0,r16
ram:0004222e  st.b r16,0x0[r7]
ram:00042232  mov 0x0,r11
ram:00042234  LAB_ram_00042234: mov r11,r10
ram:00042236  jmp [lp]
*/
