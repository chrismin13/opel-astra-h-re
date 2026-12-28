// FUN_ram_00066368 @ ram:00066368  (204 bytes)

void FUN_ram_00066368(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1 >> 0x10;
  uVar3 = param_1 & 0xffff;
  uVar1 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar1,2);
  uVar1 = FUN_ram_0003d794(&DAT_ram_010084f4);
  log_printf("Page corresponding to menu item 0x%x required for %d times but not received from FU 0x%x"
             ,uVar3,uVar4,uVar1);
  if (uVar4 < 3) {
    FUN_ram_00066314(&DAT_ram_01029d10,param_1 & 0xff);
    uVar4 = (uVar4 + 1) * 0x10000;
  }
  else {
    uVar1 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar1,2);
    log_printf("Page corresponding to menu item 0x%x skipped",uVar3);
    iVar2 = FUN_ram_00050760();
    FUN_ram_0004fc36(iVar2 + 0x15c14,param_1 & 0xff,1);
    iVar2 = FUN_ram_00050760();
    iVar2 = FUN_ram_0004f95a(iVar2 + 0x15c14);
    if (iVar2 < 1) {
      return;
    }
    uVar3 = 1 << (iVar2 - 1U & 0x1f) & 0xff;
    uVar4 = 0x10000;
  }
  FUN_ram_00038ce2(&DAT_ram_01029d10,0x352,uVar3 | uVar4);
  return;
}


/* ---- disassembly ----
ram:00066368  add -0xc,sp
ram:0006636a  st.w lp,0x8[sp]
ram:0006636e  st.w r28,0x4[sp]
ram:00066372  st.w r29,0x0[sp]
ram:00066376  movhi -0x1,r0,r29
ram:0006637a  and r6,r29
ram:0006637c  shr 0x10,r29
ram:0006637e  andi 0xffff,r6,r28
ram:00066382  jarl 0x00050d98,lp
ram:00066386  mov r10,r6
ram:00066388  mov 0x2,r7
ram:0006638a  jarl 0x0002ea64,lp
ram:0006638e  mov 0x10084f4,r6
ram:00066394  jarl 0x0003d794,lp
ram:00066398  mov r10,r9
ram:0006639a  mov r28,r7
ram:0006639c  mov r29,r8
ram:0006639e  mov 0xd27bc,r6
ram:000663a4  jarl 0x0002eac0,lp
ram:000663a8  cmp 0x2,r29
ram:000663aa  bh 0x000663c4
ram:000663ac  mov r28,r7
ram:000663ae  zxb r7
ram:000663b0  mov 0x1029d10,r6
ram:000663b6  jarl 0x00066314,lp
ram:000663ba  addi 0x1,r29,r17
ram:000663be  shl 0x10,r17
ram:000663c0  mov r28,r8
ram:000663c2  br 0x00066414
ram:000663c4  LAB_ram_000663c4: jarl 0x00050d98,lp
ram:000663c8  mov r10,r6
ram:000663ca  mov 0x2,r7
ram:000663cc  jarl 0x0002ea64,lp
ram:000663d0  mov r28,r7
ram:000663d2  mov 0xd278c,r6
ram:000663d8  jarl 0x0002eac0,lp
ram:000663dc  jarl 0x00050760,lp
ram:000663e0  movhi 0x1,r10,r6
ram:000663e4  movea 0x5c14,r6,r6
ram:000663e8  mov r28,r7
ram:000663ea  zxb r7
ram:000663ec  mov 0x1,r8
ram:000663ee  jarl 0x0004fc36,lp
ram:000663f2  jarl 0x00050760,lp
ram:000663f6  movhi 0x1,r10,r6
ram:000663fa  movea 0x5c14,r6,r6
ram:000663fe  jarl 0x0004f95a,lp
ram:00066402  cmp r0,r10
ram:00066404  ble 0x00066424
ram:00066406  add -0x1,r10
ram:00066408  mov 0x1,r8
ram:0006640a  shl r10,r8
ram:0006640e  zxb r8
ram:00066410  movhi 0x1,r0,r17
ram:00066414  LAB_ram_00066414: or r17,r8
ram:00066416  mov 0x1029d10,r6
ram:0006641c  movea 0x352,r0,r7
ram:00066420  jarl 0x00038ce2,lp
ram:00066424  LAB_ram_00066424: ld.w 0x4[sp],r28
ram:00066428  ld.w 0x0[sp],r29
ram:0006642c  ld.w 0x8[sp],lp
ram:00066430  add 0xc,sp
ram:00066432  jmp [lp]
*/
