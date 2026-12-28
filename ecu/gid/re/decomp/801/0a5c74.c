// FUN_ram_000a5c74 @ ram:000a5c74  (68 bytes)

bool FUN_ram_000a5c74(int param_1)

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
ram:000a5c74  mov r6,r10
ram:000a5c76  cmp 0x1,r10
ram:000a5c78  bc 0x000a5c82
ram:000a5c7a  be 0x000a5c92
ram:000a5c7c  cmp 0x2,r10
ram:000a5c7e  be 0x000a5ca2
ram:000a5c80  br 0x000a5cb2
ram:000a5c82  LAB_ram_000a5c82: tst1 0x3,-0xbfe[r0]
ram:000a5c86  setfe r10
ram:000a5c8a  mov r10,r17
ram:000a5c8c  mov r17,r11
ram:000a5c8e  zxb r11
ram:000a5c90  br 0x000a5cb4
ram:000a5c92  LAB_ram_000a5c92: tst1 0x5,-0xbfe[r0]
ram:000a5c96  setfe r10
ram:000a5c9a  mov r10,r16
ram:000a5c9c  mov r16,r11
ram:000a5c9e  zxb r11
ram:000a5ca0  br 0x000a5cb4
ram:000a5ca2  LAB_ram_000a5ca2: tst1 0x4,-0xbfe[r0]
ram:000a5ca6  setfe r10
ram:000a5caa  mov r10,r15
ram:000a5cac  mov r15,r11
ram:000a5cae  zxb r11
ram:000a5cb0  br 0x000a5cb4
ram:000a5cb2  LAB_ram_000a5cb2: mov 0x0,r11
ram:000a5cb4  LAB_ram_000a5cb4: mov r11,r10
ram:000a5cb6  jmp [lp]
*/
