// FUN_ram_000405f0 @ ram:000405f0  (28 bytes)

undefined4 FUN_ram_000405f0(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = 0xfe;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000405f0  zxb r9
ram:000405f2  mov r9,r17
ram:000405f4  cmp r0,r17
ram:000405f6  be 0x000405fe
ram:000405f8  movea 0x31,r0,r11
ram:000405fc  br 0x00040608
ram:000405fe  LAB_ram_000405fe: movea 0xfe,r0,r16
ram:00040602  st.b r16,0x0[r7]
ram:00040606  mov 0x0,r11
ram:00040608  LAB_ram_00040608: mov r11,r10
ram:0004060a  jmp [lp]
*/
