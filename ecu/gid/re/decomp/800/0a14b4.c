// FUN_ram_000a14b4 @ ram:000a14b4  (98 bytes)

void FUN_ram_000a14b4(char param_1)

{
  if (param_1 == 'A') {
    FUN_ram_0003ac94(0x10a,3);
  }
  else if (param_1 == 'H') {
    FUN_ram_0003ac94(0x10b,3);
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010414bc,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in CancelAlarm",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a14b4  add -0x8,sp
ram:000a14b6  st.w lp,0x4[sp]
ram:000a14ba  st.w r29,0x0[sp]
ram:000a14be  mov r6,r29
ram:000a14c0  zxb r29
ram:000a14c2  mov r29,r10
ram:000a14c4  movea 0x41,r0,r18
ram:000a14c8  cmp r18,r10
ram:000a14ca  be 0x000a14d6
ram:000a14cc  movea 0x48,r0,r18
ram:000a14d0  cmp r18,r10
ram:000a14d2  be 0x000a14e2
ram:000a14d4  br 0x000a14ee
ram:000a14d6  LAB_ram_000a14d6: movea 0x10a,r0,r6
ram:000a14da  mov 0x3,r7
ram:000a14dc  jarl 0x0003ac94,lp
ram:000a14e0  br 0x000a150a
ram:000a14e2  LAB_ram_000a14e2: movea 0x10b,r0,r6
ram:000a14e6  mov 0x3,r7
ram:000a14e8  jarl 0x0003ac94,lp
ram:000a14ec  br 0x000a150a
ram:000a14ee  LAB_ram_000a14ee: movhi 0x104,r0,r6
ram:000a14f2  ld.w 0x14bc[r6],r6
ram:000a14f6  mov 0x1,r7
ram:000a14f8  jarl 0x0002ed06,lp
ram:000a14fc  mov r29,r17
ram:000a14fe  mov r17,r7
ram:000a1500  mov 0xda760,r6
ram:000a1506  jarl 0x0002ed62,lp
ram:000a150a  LAB_ram_000a150a: ld.w 0x4[sp],lp
ram:000a150e  ld.w 0x0[sp],r29
ram:000a1512  add 0x8,sp
ram:000a1514  jmp [lp]
*/
