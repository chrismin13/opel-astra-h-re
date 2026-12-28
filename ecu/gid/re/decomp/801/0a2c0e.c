// FUN_ram_000a2c0e @ ram:000a2c0e  (90 bytes)

undefined4 FUN_ram_000a2c0e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_ram_00023f14(4);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_0003a3a2(0x23,uVar2,3), iVar1 == 0)) {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("KH_KeyEventPreCpy: Unable to post message MSG_KH_KEYEVENT");
  }
  return 0;
}


/* ---- disassembly ----
ram:000a2c0e  add -0x8,sp
ram:000a2c10  st.w lp,0x4[sp]
ram:000a2c14  st.w r29,0x0[sp]
ram:000a2c18  mov r6,r10
ram:000a2c1a  ld.w 0x8[r10],r29
ram:000a2c1e  mov 0x4,r6
ram:000a2c20  jarl 0x00023f14,lp
ram:000a2c24  mov r10,r11
ram:000a2c26  cmp r0,r11
ram:000a2c28  bne 0x000a2c2e
ram:000a2c2a  mov 0x0,r11
ram:000a2c2c  br 0x000a2c5a
ram:000a2c2e  LAB_ram_000a2c2e: mov r29,r7
ram:000a2c30  movea 0x23,r0,r6
ram:000a2c34  mov 0x3,r8
ram:000a2c36  jarl 0x0003a3a2,lp
ram:000a2c3a  mov r10,r11
ram:000a2c3c  cmp r0,r11
ram:000a2c3e  bne 0x000a2c58
ram:000a2c40  movhi 0x104,r0,r6
ram:000a2c44  ld.w 0x1e08[r6],r6
ram:000a2c48  mov 0x1,r7
ram:000a2c4a  jarl 0x0002ea64,lp
ram:000a2c4e  mov 0xdbe84,r6
ram:000a2c54  jarl 0x0002eac0,lp
ram:000a2c58  LAB_ram_000a2c58: mov 0x0,r11
ram:000a2c5a  LAB_ram_000a2c5a: mov r11,r10
ram:000a2c5c  ld.w 0x4[sp],lp
ram:000a2c60  ld.w 0x0[sp],r29
ram:000a2c64  add 0x8,sp
ram:000a2c66  jmp [lp]
*/
