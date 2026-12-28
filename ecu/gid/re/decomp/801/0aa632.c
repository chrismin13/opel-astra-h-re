// FUN_ram_000aa632 @ ram:000aa632  (58 bytes)

void FUN_ram_000aa632(void)

{
  uint uVar1;
  int iVar2;
  undefined1 uStack_5;
  
  uVar1 = FUN_ram_000aad98(6);
  if (((uVar1 & 2) == 0) && (iVar2 = FUN_ram_00037d28(&DAT_ram_01071e84,&uStack_5), iVar2 != 0)) {
    FUN_ram_000aad26(3,uStack_5);
  }
  return;
}


/* ---- disassembly ----
ram:000aa632  add -0x8,sp
ram:000aa634  st.w lp,0x4[sp]
ram:000aa638  mov 0x6,r6
ram:000aa63a  jarl 0x000aad98,lp
ram:000aa63e  andi 0x2,r10,r10
ram:000aa642  cmp r0,r10
ram:000aa644  bne 0x000aa664
ram:000aa646  mov 0x1071e84,r6
ram:000aa64c  movea 0x3,sp,r7
ram:000aa650  jarl 0x00037d28,lp
ram:000aa654  cmp r0,r10
ram:000aa656  be 0x000aa664
ram:000aa658  ld.bu 0x3[sp],r17
ram:000aa65c  mov r17,r7
ram:000aa65e  mov 0x3,r6
ram:000aa660  jarl 0x000aad26,lp
ram:000aa664  LAB_ram_000aa664: ld.w 0x4[sp],lp
ram:000aa668  add 0x8,sp
ram:000aa66a  jmp [lp]
*/
