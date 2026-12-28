// FUN_ram_0007a812 @ ram:0007a812  (100 bytes)

void FUN_ram_0007a812(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_ram_0008c01c(param_1 + 0xcc,0x73);
  uVar1 = FUN_ram_0009f62e();
  iVar2 = FUN_ram_0009f702(uVar1);
  if (iVar2 == 0) {
    uVar1 = get_string(&DAT_ram_010421d0,0x74);
    FUN_ram_0008bfea(param_1 + 0x1dc,uVar1);
  }
  else {
    uVar1 = get_string(&DAT_ram_010421d0,0x75);
    FUN_ram_0008bfea(param_1 + 0x1dc,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a812  add -0x8,sp
ram:0007a814  st.w lp,0x4[sp]
ram:0007a818  st.w r29,0x0[sp]
ram:0007a81c  mov r6,r29
ram:0007a81e  movea 0xcc,r29,r6
ram:0007a822  movea 0x73,r0,r7
ram:0007a826  jarl 0x0008c01c,lp
ram:0007a82a  jarl 0x0009f62e,lp
ram:0007a82e  mov r10,r6
ram:0007a830  jarl 0x0009f702,lp
ram:0007a834  cmp r0,r10
ram:0007a836  bne 0x0007a852
ram:0007a838  mov 0x10421d0,r6
ram:0007a83e  movea 0x74,r0,r7
ram:0007a842  jarl 0x000a5688,lp
ram:0007a846  movea 0x1dc,r29,r6
ram:0007a84a  mov r10,r7
ram:0007a84c  jarl 0x0008bfea,lp
ram:0007a850  br 0x0007a86a
ram:0007a852  LAB_ram_0007a852: mov 0x10421d0,r6
ram:0007a858  movea 0x75,r0,r7
ram:0007a85c  jarl 0x000a5688,lp
ram:0007a860  movea 0x1dc,r29,r6
ram:0007a864  mov r10,r7
ram:0007a866  jarl 0x0008bfea,lp
ram:0007a86a  LAB_ram_0007a86a: ld.w 0x4[sp],lp
ram:0007a86e  ld.w 0x0[sp],r29
ram:0007a872  add 0x8,sp
ram:0007a874  jmp [lp]
*/
