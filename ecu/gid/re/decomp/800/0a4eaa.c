// FUN_ram_000a4eaa @ ram:000a4eaa  (68 bytes)

bool FUN_ram_000a4eaa(int param_1)

{
  bool bVar1;
  
  if (param_1 == 0) {
    bVar1 = (DAT_ram_fffff402 & 8) == 0;
  }
  else if (param_1 == 1) {
    bVar1 = (DAT_ram_fffff402 & 0x20) == 0;
  }
  else if (param_1 == 2) {
    bVar1 = (DAT_ram_fffff402 & 0x10) == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000a4eaa  mov r6,r10
ram:000a4eac  cmp 0x1,r10
ram:000a4eae  bc 0x000a4eb8
ram:000a4eb0  be 0x000a4ec8
ram:000a4eb2  cmp 0x2,r10
ram:000a4eb4  be 0x000a4ed8
ram:000a4eb6  br 0x000a4ee8
ram:000a4eb8  LAB_ram_000a4eb8: tst1 0x3,-0xbfe[r0]
ram:000a4ebc  setfe r10
ram:000a4ec0  mov r10,r17
ram:000a4ec2  mov r17,r11
ram:000a4ec4  zxb r11
ram:000a4ec6  br 0x000a4eea
ram:000a4ec8  LAB_ram_000a4ec8: tst1 0x5,-0xbfe[r0]
ram:000a4ecc  setfe r10
ram:000a4ed0  mov r10,r16
ram:000a4ed2  mov r16,r11
ram:000a4ed4  zxb r11
ram:000a4ed6  br 0x000a4eea
ram:000a4ed8  LAB_ram_000a4ed8: tst1 0x4,-0xbfe[r0]
ram:000a4edc  setfe r10
ram:000a4ee0  mov r10,r15
ram:000a4ee2  mov r15,r11
ram:000a4ee4  zxb r11
ram:000a4ee6  br 0x000a4eea
ram:000a4ee8  LAB_ram_000a4ee8: mov 0x0,r11
ram:000a4eea  LAB_ram_000a4eea: mov r11,r10
ram:000a4eec  jmp [lp]
*/
