// FUN_ram_000aa008 @ ram:000aa008  (70 bytes)

undefined4 FUN_ram_000aa008(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071d58,0x41,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000aa008  add -0x8,sp
ram:000aa00a  st.w lp,0x4[sp]
ram:000aa00e  st.w r29,0x0[sp]
ram:000aa012  mov r6,r29
ram:000aa014  mov 0x0,r10
ram:000aa016  mov 0x4,r6
ram:000aa018  jarl 0x00023f14,lp
ram:000aa01c  mov r10,r11
ram:000aa01e  cmp r0,r11
ram:000aa020  bne 0x000aa026
ram:000aa022  mov 0x0,r11
ram:000aa024  br 0x000aa040
ram:000aa026  LAB_ram_000aa026: movea 0x41,r0,r10
ram:000aa02a  mov r10,r17
ram:000aa02c  mov r17,r7
ram:000aa02e  ld.w 0x8[r29],r9
ram:000aa032  mov 0x1071d58,r6
ram:000aa038  mov 0x8,r8
ram:000aa03a  jarl 0x0002232a,lp
ram:000aa03e  mov 0x0,r11
ram:000aa040  LAB_ram_000aa040: mov r11,r10
ram:000aa042  ld.w 0x4[sp],lp
ram:000aa046  ld.w 0x0[sp],r29
ram:000aa04a  add 0x8,sp
ram:000aa04c  jmp [lp]
*/
