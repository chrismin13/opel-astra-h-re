// FUN_ram_000a9434 @ ram:000a9434  (70 bytes)

undefined4 FUN_ram_000a9434(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071520,0x48,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a9434  add -0x8,sp
ram:000a9436  st.w lp,0x4[sp]
ram:000a943a  st.w r29,0x0[sp]
ram:000a943e  mov r6,r29
ram:000a9440  mov 0x0,r10
ram:000a9442  mov 0x4,r6
ram:000a9444  jarl 0x00023edc,lp
ram:000a9448  mov r10,r11
ram:000a944a  cmp r0,r11
ram:000a944c  bne 0x000a9452
ram:000a944e  mov 0x0,r11
ram:000a9450  br 0x000a946c
ram:000a9452  LAB_ram_000a9452: movea 0x48,r0,r10
ram:000a9456  mov r10,r17
ram:000a9458  mov r17,r7
ram:000a945a  ld.w 0x8[r29],r9
ram:000a945e  mov 0x1071520,r6
ram:000a9464  mov 0x8,r8
ram:000a9466  jarl 0x0002232a,lp
ram:000a946a  mov 0x0,r11
ram:000a946c  LAB_ram_000a946c: mov r11,r10
ram:000a946e  ld.w 0x4[sp],lp
ram:000a9472  ld.w 0x0[sp],r29
ram:000a9476  add 0x8,sp
ram:000a9478  jmp [lp]
*/
