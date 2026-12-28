// FUN_ram_00057bee @ ram:00057bee  (54 bytes)

void FUN_ram_00057bee(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0005073e();
  uVar2 = FUN_ram_00038eca(iVar1 + 0x178c8);
  FUN_ram_000614c6(&DAT_ram_01008f58,iVar1 + 0x178c8,uVar2);
  return;
}


/* ---- disassembly ----
ram:00057bee  add -0x8,sp
ram:00057bf0  st.w lp,0x4[sp]
ram:00057bf4  st.w r29,0x0[sp]
ram:00057bf8  jarl 0x0005073e,lp
ram:00057bfc  movhi 0x1,r10,r29
ram:00057c00  movea 0x78c8,r29,r29
ram:00057c04  mov r29,r6
ram:00057c06  jarl 0x00038eca,lp
ram:00057c0a  mov r10,r8
ram:00057c0c  mov 0x1008f58,r6
ram:00057c12  mov r29,r7
ram:00057c14  jarl 0x000614c6,lp
ram:00057c18  ld.w 0x0[sp],r29
ram:00057c1c  ld.w 0x4[sp],lp
ram:00057c20  add 0x8,sp
ram:00057c22  jmp [lp]
*/
