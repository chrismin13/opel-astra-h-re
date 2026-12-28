// FUN_ram_0004241e @ ram:0004241e  (28 bytes)

undefined4 FUN_ram_0004241e(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:0004241e  zxb r9
ram:00042420  mov r9,r17
ram:00042422  cmp r0,r17
ram:00042424  be 0x0004242c
ram:00042426  movea 0x31,r0,r11
ram:0004242a  br 0x00042436
ram:0004242c  LAB_ram_0004242c: movea 0x62,r0,r16
ram:00042430  st.b r16,0x0[r7]
ram:00042434  mov 0x0,r11
ram:00042436  LAB_ram_00042436: mov r11,r10
ram:00042438  jmp [lp]
*/
