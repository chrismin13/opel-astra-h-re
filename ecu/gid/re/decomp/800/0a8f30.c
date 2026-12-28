// FUN_ram_000a8f30 @ ram:000a8f30  (62 bytes)

undefined4 FUN_ram_000a8f30(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_010713f4,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a8f30  add -0x8,sp
ram:000a8f32  st.w lp,0x4[sp]
ram:000a8f36  st.w r29,0x0[sp]
ram:000a8f3a  mov r6,r29
ram:000a8f3c  mov 0x4,r6
ram:000a8f3e  jarl 0x00023edc,lp
ram:000a8f42  mov r10,r11
ram:000a8f44  cmp r0,r11
ram:000a8f46  bne 0x000a8f4c
ram:000a8f48  mov 0x0,r11
ram:000a8f4a  br 0x000a8f60
ram:000a8f4c  LAB_ram_000a8f4c: ld.w 0x8[r29],r9
ram:000a8f50  mov 0x10713f4,r6
ram:000a8f56  mov 0x0,r7
ram:000a8f58  mov 0x8,r8
ram:000a8f5a  jarl 0x0002232a,lp
ram:000a8f5e  mov 0x0,r11
ram:000a8f60  LAB_ram_000a8f60: mov r11,r10
ram:000a8f62  ld.w 0x4[sp],lp
ram:000a8f66  ld.w 0x0[sp],r29
ram:000a8f6a  add 0x8,sp
ram:000a8f6c  jmp [lp]
*/
