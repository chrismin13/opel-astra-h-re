// FUN_ram_00090fac @ ram:00090fac  (24 bytes)

undefined1 FUN_ram_00090fac(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x53);
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x54);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00090fac  cmp r0,r7
ram:00090fae  bne 0x00090fb6
ram:00090fb0  ld.bu 0x53[r6],r10
ram:00090fb4  br 0x00090fba
ram:00090fb6  LAB_ram_00090fb6: ld.bu 0x54[r6],r10
ram:00090fba  LAB_ram_00090fba: mov r10,r17
ram:00090fbc  mov r17,r11
ram:00090fbe  zxb r11
ram:00090fc0  mov r11,r10
ram:00090fc2  jmp [lp]
*/
