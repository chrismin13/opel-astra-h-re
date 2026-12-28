// FUN_ram_000a8c4c @ ram:000a8c4c  (62 bytes)

undefined4 FUN_ram_000a8c4c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(2);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071304,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a8c4c  add -0x8,sp
ram:000a8c4e  st.w lp,0x4[sp]
ram:000a8c52  st.w r29,0x0[sp]
ram:000a8c56  mov r6,r29
ram:000a8c58  mov 0x2,r6
ram:000a8c5a  jarl 0x00023edc,lp
ram:000a8c5e  mov r10,r11
ram:000a8c60  cmp r0,r11
ram:000a8c62  bne 0x000a8c68
ram:000a8c64  mov 0x0,r11
ram:000a8c66  br 0x000a8c7c
ram:000a8c68  LAB_ram_000a8c68: ld.w 0x8[r29],r9
ram:000a8c6c  mov 0x1071304,r6
ram:000a8c72  mov 0x0,r7
ram:000a8c74  mov 0x8,r8
ram:000a8c76  jarl 0x0002232a,lp
ram:000a8c7a  mov 0x0,r11
ram:000a8c7c  LAB_ram_000a8c7c: mov r11,r10
ram:000a8c7e  ld.w 0x4[sp],lp
ram:000a8c82  ld.w 0x0[sp],r29
ram:000a8c86  add 0x8,sp
ram:000a8c88  jmp [lp]
*/
