// FUN_ram_0009b3dc @ ram:0009b3dc  (68 bytes)

void FUN_ram_0009b3dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_000905c4(param_1,0xc,0x80,2);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ea64(uVar2,1);
    log_printf("Could not RequestDataExchange(FURUCOM_FU_MAIN,...)\n");
  }
  return;
}


/* ---- disassembly ----
ram:0009b3dc  add -0x8,sp
ram:0009b3de  st.w lp,0x4[sp]
ram:0009b3e2  st.w r29,0x0[sp]
ram:0009b3e6  mov r6,r29
ram:0009b3e8  mov r29,r6
ram:0009b3ea  mov 0xc,r7
ram:0009b3ec  movea 0x80,r0,r8
ram:0009b3f0  mov 0x2,r9
ram:0009b3f2  jarl 0x000905c4,lp
ram:0009b3f6  cmp r0,r10
ram:0009b3f8  bne 0x0009b414
ram:0009b3fa  ld.w 0x5c[r29],r6
ram:0009b3fe  jarl 0x0002e9d0,lp
ram:0009b402  mov r10,r6
ram:0009b404  mov 0x1,r7
ram:0009b406  jarl 0x0002ea64,lp
ram:0009b40a  mov 0xdb038,r6
ram:0009b410  jarl 0x0002eac0,lp
ram:0009b414  LAB_ram_0009b414: ld.w 0x4[sp],lp
ram:0009b418  ld.w 0x0[sp],r29
ram:0009b41c  add 0x8,sp
ram:0009b41e  jmp [lp]
*/
