// FUN_ram_00057c28 @ ram:00057c28  (54 bytes)

void FUN_ram_00057c28(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00050760();
  uVar2 = FUN_ram_00038c28(iVar1 + 0x178c8);
  FUN_ram_00061500(&DAT_ram_01008f5c,iVar1 + 0x178c8,uVar2);
  return;
}


/* ---- disassembly ----
ram:00057c28  add -0x8,sp
ram:00057c2a  st.w lp,0x4[sp]
ram:00057c2e  st.w r29,0x0[sp]
ram:00057c32  jarl 0x00050760,lp
ram:00057c36  movhi 0x1,r10,r29
ram:00057c3a  movea 0x78c8,r29,r29
ram:00057c3e  mov r29,r6
ram:00057c40  jarl 0x00038c28,lp
ram:00057c44  mov r10,r8
ram:00057c46  mov 0x1008f5c,r6
ram:00057c4c  mov r29,r7
ram:00057c4e  jarl 0x00061500,lp
ram:00057c52  ld.w 0x0[sp],r29
ram:00057c56  ld.w 0x4[sp],lp
ram:00057c5a  add 0x8,sp
ram:00057c5c  jmp [lp]
*/
