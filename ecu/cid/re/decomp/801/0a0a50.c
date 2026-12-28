// Isf_IsKnownPartner @ ram:000a0a50  (38 bytes)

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
ram:000a0a50  zxb r6
ram:000a0a52  mov 0x0,r10
ram:000a0a54  mov r6,r10
ram:000a0a56  movea 0x41,r0,r18
ram:000a0a5a  cmp r18,r10
ram:000a0a5c  be 0x000a0a66
ram:000a0a5e  movea 0x48,r0,r18
ram:000a0a62  cmp r18,r10
ram:000a0a64  bne 0x000a0a6a
ram:000a0a66  LAB_ram_000a0a66: mov 0x1,r10
ram:000a0a68  br 0x000a0a6c
ram:000a0a6a  LAB_ram_000a0a6a: mov 0x0,r10
ram:000a0a6c  LAB_ram_000a0a6c: mov r10,r17
ram:000a0a6e  mov r17,r11
ram:000a0a70  zxb r11
ram:000a0a72  mov r11,r10
ram:000a0a74  jmp [lp]
*/
