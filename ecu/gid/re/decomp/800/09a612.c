// FUN_ram_0009a612 @ ram:0009a612  (68 bytes)

void FUN_ram_0009a612(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0008fbfe(param_1,0xc,0x80,2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ed06(uVar2,1);
    log_printf("Could not RequestDataExchange(FURUCOM_FU_MAIN,...)\n");
  }
  return;
}


/* ---- disassembly ----
ram:0009a612  add -0x8,sp
ram:0009a614  st.w lp,0x4[sp]
ram:0009a618  st.w r29,0x0[sp]
ram:0009a61c  mov r6,r29
ram:0009a61e  mov r29,r6
ram:0009a620  mov 0xc,r7
ram:0009a622  movea 0x80,r0,r8
ram:0009a626  mov 0x2,r9
ram:0009a628  jarl 0x0008fbfe,lp
ram:0009a62c  cmp r0,r10
ram:0009a62e  bne 0x0009a64a
ram:0009a630  ld.w 0x5c[r29],r6
ram:0009a634  jarl 0x0002ec72,lp
ram:0009a638  mov r10,r6
ram:0009a63a  mov 0x1,r7
ram:0009a63c  jarl 0x0002ed06,lp
ram:0009a640  mov 0xd9dc0,r6
ram:0009a646  jarl 0x0002ed62,lp
ram:0009a64a  LAB_ram_0009a64a: ld.w 0x4[sp],lp
ram:0009a64e  ld.w 0x0[sp],r29
ram:0009a652  add 0x8,sp
ram:0009a654  jmp [lp]
*/
