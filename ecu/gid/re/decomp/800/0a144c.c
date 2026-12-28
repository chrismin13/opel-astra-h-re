// FUN_ram_000a144c @ ram:000a144c  (104 bytes)

void FUN_ram_000a144c(char param_1,undefined4 param_2)

{
  if (param_1 == 'A') {
    FUN_ram_0003aa74(0x10a,param_2,3);
  }
  else if (param_1 == 'H') {
    FUN_ram_0003aa74(0x10b,param_2,3);
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010414bc,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in SetAlarm",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a144c  add -0x8,sp
ram:000a144e  st.w lp,0x4[sp]
ram:000a1452  st.w r29,0x0[sp]
ram:000a1456  mov r6,r29
ram:000a1458  zxb r29
ram:000a145a  mov r7,r10
ram:000a145c  mov r29,r11
ram:000a145e  movea 0x41,r0,r18
ram:000a1462  cmp r18,r11
ram:000a1464  be 0x000a1470
ram:000a1466  movea 0x48,r0,r18
ram:000a146a  cmp r18,r11
ram:000a146c  be 0x000a147e
ram:000a146e  br 0x000a148c
ram:000a1470  LAB_ram_000a1470: mov r10,r7
ram:000a1472  movea 0x10a,r0,r6
ram:000a1476  mov 0x3,r8
ram:000a1478  jarl 0x0003aa74,lp
ram:000a147c  br 0x000a14a8
ram:000a147e  LAB_ram_000a147e: mov r10,r7
ram:000a1480  movea 0x10b,r0,r6
ram:000a1484  mov 0x3,r8
ram:000a1486  jarl 0x0003aa74,lp
ram:000a148a  br 0x000a14a8
ram:000a148c  LAB_ram_000a148c: movhi 0x104,r0,r6
ram:000a1490  ld.w 0x14bc[r6],r6
ram:000a1494  mov 0x1,r7
ram:000a1496  jarl 0x0002ed06,lp
ram:000a149a  mov r29,r17
ram:000a149c  mov r17,r7
ram:000a149e  mov 0xda734,r6
ram:000a14a4  jarl 0x0002ed62,lp
ram:000a14a8  LAB_ram_000a14a8: ld.w 0x4[sp],lp
ram:000a14ac  ld.w 0x0[sp],r29
ram:000a14b0  add 0x8,sp
ram:000a14b2  jmp [lp]
*/
