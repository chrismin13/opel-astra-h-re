// FUN_ram_0006632e @ ram:0006632e  (204 bytes)

void FUN_ram_0006632e(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1 >> 0x10;
  uVar3 = param_1 & 0xffff;
  uVar1 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar1,2);
  uVar1 = FUN_ram_0003da2a(&DAT_ram_010084f0);
  log_printf("Page corresponding to menu item 0x%x required for %d times but not received from FU 0x%x"
             ,uVar3,uVar4,uVar1);
  if (uVar4 < 3) {
    FUN_ram_000662da(&DAT_ram_01029be0,param_1 & 0xff);
    uVar4 = (uVar4 + 1) * 0x10000;
  }
  else {
    uVar1 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar1,2);
    log_printf("Page corresponding to menu item 0x%x skipped",uVar3);
    iVar2 = FUN_ram_0005073e();
    FUN_ram_0004fc14(iVar2 + 0x15c14,param_1 & 0xff,1);
    iVar2 = FUN_ram_0005073e();
    iVar2 = FUN_ram_0004f938(iVar2 + 0x15c14);
    if (iVar2 < 1) {
      return;
    }
    uVar3 = 1 << (iVar2 - 1U & 0x1f) & 0xff;
    uVar4 = 0x10000;
  }
  FUN_ram_00038f84(&DAT_ram_01029be0,0x352,uVar3 | uVar4);
  return;
}


/* ---- disassembly ----
ram:0006632e  add -0xc,sp
ram:00066330  st.w lp,0x8[sp]
ram:00066334  st.w r28,0x4[sp]
ram:00066338  st.w r29,0x0[sp]
ram:0006633c  movhi -0x1,r0,r29
ram:00066340  and r6,r29
ram:00066342  shr 0x10,r29
ram:00066344  andi 0xffff,r6,r28
ram:00066348  jarl 0x00050d76,lp
ram:0006634c  mov r10,r6
ram:0006634e  mov 0x2,r7
ram:00066350  jarl 0x0002ed06,lp
ram:00066354  mov 0x10084f0,r6
ram:0006635a  jarl 0x0003da2a,lp
ram:0006635e  mov r10,r9
ram:00066360  mov r28,r7
ram:00066362  mov r29,r8
ram:00066364  mov 0xd1798,r6
ram:0006636a  jarl 0x0002ed62,lp
ram:0006636e  cmp 0x2,r29
ram:00066370  bh 0x0006638a
ram:00066372  mov r28,r7
ram:00066374  zxb r7
ram:00066376  mov 0x1029be0,r6
ram:0006637c  jarl 0x000662da,lp
ram:00066380  addi 0x1,r29,r17
ram:00066384  shl 0x10,r17
ram:00066386  mov r28,r8
ram:00066388  br 0x000663da
ram:0006638a  LAB_ram_0006638a: jarl 0x00050d76,lp
ram:0006638e  mov r10,r6
ram:00066390  mov 0x2,r7
ram:00066392  jarl 0x0002ed06,lp
ram:00066396  mov r28,r7
ram:00066398  mov 0xd1768,r6
ram:0006639e  jarl 0x0002ed62,lp
ram:000663a2  jarl 0x0005073e,lp
ram:000663a6  movhi 0x1,r10,r6
ram:000663aa  movea 0x5c14,r6,r6
ram:000663ae  mov r28,r7
ram:000663b0  zxb r7
ram:000663b2  mov 0x1,r8
ram:000663b4  jarl 0x0004fc14,lp
ram:000663b8  jarl 0x0005073e,lp
ram:000663bc  movhi 0x1,r10,r6
ram:000663c0  movea 0x5c14,r6,r6
ram:000663c4  jarl 0x0004f938,lp
ram:000663c8  cmp r0,r10
ram:000663ca  ble 0x000663ea
ram:000663cc  add -0x1,r10
ram:000663ce  mov 0x1,r8
ram:000663d0  shl r10,r8
ram:000663d4  zxb r8
ram:000663d6  movhi 0x1,r0,r17
ram:000663da  LAB_ram_000663da: or r17,r8
ram:000663dc  mov 0x1029be0,r6
ram:000663e2  movea 0x352,r0,r7
ram:000663e6  jarl 0x00038f84,lp
ram:000663ea  LAB_ram_000663ea: ld.w 0x4[sp],r28
ram:000663ee  ld.w 0x0[sp],r29
ram:000663f2  ld.w 0x8[sp],lp
ram:000663f6  add 0xc,sp
ram:000663f8  jmp [lp]
*/
