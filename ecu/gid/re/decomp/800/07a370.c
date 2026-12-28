// FUN_ram_0007a370 @ ram:0007a370  (100 bytes)

void FUN_ram_0007a370(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_ram_0008b656(param_1 + 0xcc,0x73);
  uVar1 = FUN_ram_0009e864();
  iVar2 = FUN_ram_0009e938(uVar1);
  if (iVar2 == 0) {
    uVar1 = get_string(&DAT_ram_010418a8,0x74);
    FUN_ram_0008b624(param_1 + 0x1dc,uVar1);
  }
  else {
    uVar1 = get_string(&DAT_ram_010418a8,0x75);
    FUN_ram_0008b624(param_1 + 0x1dc,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a370  add -0x8,sp
ram:0007a372  st.w lp,0x4[sp]
ram:0007a376  st.w r29,0x0[sp]
ram:0007a37a  mov r6,r29
ram:0007a37c  movea 0xcc,r29,r6
ram:0007a380  movea 0x73,r0,r7
ram:0007a384  jarl 0x0008b656,lp
ram:0007a388  jarl 0x0009e864,lp
ram:0007a38c  mov r10,r6
ram:0007a38e  jarl 0x0009e938,lp
ram:0007a392  cmp r0,r10
ram:0007a394  bne 0x0007a3b0
ram:0007a396  mov 0x10418a8,r6
ram:0007a39c  movea 0x74,r0,r7
ram:0007a3a0  jarl 0x000a48be,lp
ram:0007a3a4  movea 0x1dc,r29,r6
ram:0007a3a8  mov r10,r7
ram:0007a3aa  jarl 0x0008b624,lp
ram:0007a3ae  br 0x0007a3c8
ram:0007a3b0  LAB_ram_0007a3b0: mov 0x10418a8,r6
ram:0007a3b6  movea 0x75,r0,r7
ram:0007a3ba  jarl 0x000a48be,lp
ram:0007a3be  movea 0x1dc,r29,r6
ram:0007a3c2  mov r10,r7
ram:0007a3c4  jarl 0x0008b624,lp
ram:0007a3c8  LAB_ram_0007a3c8: ld.w 0x4[sp],lp
ram:0007a3cc  ld.w 0x0[sp],r29
ram:0007a3d0  add 0x8,sp
ram:0007a3d2  jmp [lp]
*/
