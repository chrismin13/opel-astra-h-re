// FUN_ram_00040850 @ ram:00040850  (28 bytes)

undefined4 FUN_ram_00040850(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:00040850  zxb r9
ram:00040852  mov r9,r17
ram:00040854  cmp r0,r17
ram:00040856  be 0x0004085e
ram:00040858  movea 0x31,r0,r11
ram:0004085c  br 0x00040868
ram:0004085e  LAB_ram_0004085e: movea 0x62,r0,r16
ram:00040862  st.b r16,0x0[r7]
ram:00040866  mov 0x0,r11
ram:00040868  LAB_ram_00040868: mov r11,r10
ram:0004086a  jmp [lp]
*/
