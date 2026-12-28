// FUN_ram_000a1e44 @ ram:000a1e44  (90 bytes)

undefined4 FUN_ram_000a1e44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_ram_00023edc(4);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_0003a638(0x23,uVar2,3), iVar1 == 0)) {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("KH_KeyEventPreCpy: Unable to post message MSG_KH_KEYEVENT");
  }
  return 0;
}


/* ---- disassembly ----
ram:000a1e44  add -0x8,sp
ram:000a1e46  st.w lp,0x4[sp]
ram:000a1e4a  st.w r29,0x0[sp]
ram:000a1e4e  mov r6,r10
ram:000a1e50  ld.w 0x8[r10],r29
ram:000a1e54  mov 0x4,r6
ram:000a1e56  jarl 0x00023edc,lp
ram:000a1e5a  mov r10,r11
ram:000a1e5c  cmp r0,r11
ram:000a1e5e  bne 0x000a1e64
ram:000a1e60  mov 0x0,r11
ram:000a1e62  br 0x000a1e90
ram:000a1e64  LAB_ram_000a1e64: mov r29,r7
ram:000a1e66  movea 0x23,r0,r6
ram:000a1e6a  mov 0x3,r8
ram:000a1e6c  jarl 0x0003a638,lp
ram:000a1e70  mov r10,r11
ram:000a1e72  cmp r0,r11
ram:000a1e74  bne 0x000a1e8e
ram:000a1e76  movhi 0x104,r0,r6
ram:000a1e7a  ld.w 0x14e0[r6],r6
ram:000a1e7e  mov 0x1,r7
ram:000a1e80  jarl 0x0002ed06,lp
ram:000a1e84  mov 0xdac0c,r6
ram:000a1e8a  jarl 0x0002ed62,lp
ram:000a1e8e  LAB_ram_000a1e8e: mov 0x0,r11
ram:000a1e90  LAB_ram_000a1e90: mov r11,r10
ram:000a1e92  ld.w 0x4[sp],lp
ram:000a1e96  ld.w 0x0[sp],r29
ram:000a1e9a  add 0x8,sp
ram:000a1e9c  jmp [lp]
*/
