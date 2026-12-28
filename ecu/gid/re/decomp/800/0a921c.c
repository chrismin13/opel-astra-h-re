// FUN_ram_000a921c @ ram:000a921c  (70 bytes)

undefined4 FUN_ram_000a921c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_010714a8,0x48,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a921c  add -0x8,sp
ram:000a921e  st.w lp,0x4[sp]
ram:000a9222  st.w r29,0x0[sp]
ram:000a9226  mov r6,r29
ram:000a9228  mov 0x0,r10
ram:000a922a  mov 0x4,r6
ram:000a922c  jarl 0x00023edc,lp
ram:000a9230  mov r10,r11
ram:000a9232  cmp r0,r11
ram:000a9234  bne 0x000a923a
ram:000a9236  mov 0x0,r11
ram:000a9238  br 0x000a9254
ram:000a923a  LAB_ram_000a923a: movea 0x48,r0,r10
ram:000a923e  mov r10,r17
ram:000a9240  mov r17,r7
ram:000a9242  ld.w 0x8[r29],r9
ram:000a9246  mov 0x10714a8,r6
ram:000a924c  mov 0x8,r8
ram:000a924e  jarl 0x0002232a,lp
ram:000a9252  mov 0x0,r11
ram:000a9254  LAB_ram_000a9254: mov r11,r10
ram:000a9256  ld.w 0x4[sp],lp
ram:000a925a  ld.w 0x0[sp],r29
ram:000a925e  add 0x8,sp
ram:000a9260  jmp [lp]
*/
