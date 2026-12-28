// Isf_IsKnownPartner @ ram:0009fb9e  (38 bytes)

/* 0x41 or 0x48 */

undefined4 Isf_IsKnownPartner(char param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 'A') || (param_1 == 'H')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009fb9e  zxb r6
ram:0009fba0  mov 0x0,r10
ram:0009fba2  mov r6,r10
ram:0009fba4  movea 0x41,r0,r18
ram:0009fba8  cmp r18,r10
ram:0009fbaa  be 0x0009fbb4
ram:0009fbac  movea 0x48,r0,r18
ram:0009fbb0  cmp r18,r10
ram:0009fbb2  bne 0x0009fbb8
ram:0009fbb4  LAB_ram_0009fbb4: mov 0x1,r10
ram:0009fbb6  br 0x0009fbba
ram:0009fbb8  LAB_ram_0009fbb8: mov 0x0,r10
ram:0009fbba  LAB_ram_0009fbba: mov r10,r17
ram:0009fbbc  mov r17,r11
ram:0009fbbe  zxb r11
ram:0009fbc0  mov r11,r10
ram:0009fbc2  jmp [lp]
*/
