// FUN_ram_00054632 @ ram:00054632  (78 bytes)

bool FUN_ram_00054632(int param_1,undefined2 param_2)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = FUN_ram_000545e0();
  if (iVar1 != 0) {
    pbVar2 = (byte *)FUN_ram_000542e2(*(undefined4 *)(param_1 + 0x14),param_2,0);
    bVar3 = (*pbVar2 & 0x80) != 0;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00054632  add -0x10,sp
ram:00054634  st.w lp,0xc[sp]
ram:00054638  st.w r27,0x8[sp]
ram:0005463c  st.w r28,0x4[sp]
ram:00054640  st.w r29,0x0[sp]
ram:00054644  mov 0x0,r29
ram:00054646  mov r6,r28
ram:00054648  mov r7,r27
ram:0005464a  jarl 0x000545e0,lp
ram:0005464e  cmp r0,r10
ram:00054650  be 0x00054668
ram:00054652  ld.w 0x14[r28],r6
ram:00054656  mov r27,r7
ram:00054658  zxh r7
ram:0005465a  mov 0x0,r8
ram:0005465c  jarl 0x000542e2,lp
ram:00054660  tst1 0x7,0x0[r10]
ram:00054664  setfne r29
ram:00054668  LAB_ram_00054668: mov r29,r10
ram:0005466a  ld.w 0x8[sp],r27
ram:0005466e  ld.w 0x4[sp],r28
ram:00054672  ld.w 0x0[sp],r29
ram:00054676  ld.w 0xc[sp],lp
ram:0005467a  addi 0x10,sp,sp
ram:0005467e  jmp [lp]
*/
