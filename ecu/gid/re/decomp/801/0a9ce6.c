// FUN_ram_000a9ce6 @ ram:000a9ce6  (62 bytes)

undefined4 FUN_ram_000a9ce6(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071ce0,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a9ce6  add -0x8,sp
ram:000a9ce8  st.w lp,0x4[sp]
ram:000a9cec  st.w r29,0x0[sp]
ram:000a9cf0  mov r6,r29
ram:000a9cf2  mov 0x4,r6
ram:000a9cf4  jarl 0x00023f14,lp
ram:000a9cf8  mov r10,r11
ram:000a9cfa  cmp r0,r11
ram:000a9cfc  bne 0x000a9d02
ram:000a9cfe  mov 0x0,r11
ram:000a9d00  br 0x000a9d16
ram:000a9d02  LAB_ram_000a9d02: ld.w 0x8[r29],r9
ram:000a9d06  mov 0x1071ce0,r6
ram:000a9d0c  mov 0x0,r7
ram:000a9d0e  mov 0x8,r8
ram:000a9d10  jarl 0x0002232a,lp
ram:000a9d14  mov 0x0,r11
ram:000a9d16  LAB_ram_000a9d16: mov r11,r10
ram:000a9d18  ld.w 0x4[sp],lp
ram:000a9d1c  ld.w 0x0[sp],r29
ram:000a9d20  add 0x8,sp
ram:000a9d22  jmp [lp]
*/
