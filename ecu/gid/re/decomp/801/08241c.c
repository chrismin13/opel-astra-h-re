// FUN_ram_0008241c @ ram:0008241c  (262 bytes)

undefined4 FUN_ram_0008241c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_ram_000c0750(param_2,*(undefined4 *)(param_1 + 0x480));
  if (iVar1 < 1) {
    uVar2 = FUN_ram_000c0544(*(undefined4 *)(param_1 + 0x480),param_2);
    uVar3 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x494));
    iVar1 = FUN_ram_000c0750(uVar2,uVar3);
    if (0 < iVar1) {
      uVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x494));
      param_2 = FUN_ram_000c0544(*(undefined4 *)(param_1 + 0x480),uVar2);
      FUN_ram_0002ea78(0xf,8);
      uVar2 = FUN_ram_000bfaae(param_2);
      log_printf("CRange::MaximumTankContentChangeCheck: Neg change truncated. TankC = %d",uVar2);
    }
  }
  else {
    uVar2 = FUN_ram_000c0544(param_2,*(undefined4 *)(param_1 + 0x480));
    uVar3 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x494));
    iVar1 = FUN_ram_000c0750(uVar2,uVar3);
    if (0 < iVar1) {
      uVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x494));
      param_2 = FUN_ram_000c0548(*(undefined4 *)(param_1 + 0x480),uVar2);
      FUN_ram_0002ea78(0xf,8);
      uVar2 = FUN_ram_000bfaae(param_2);
      log_printf("CRange::MaximumTankContentChangeCheck: Pos change truncated. TankC = %d",uVar2);
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:0008241c  addi -0x14,sp,sp
ram:00082420  st.w lp,0x10[sp]
ram:00082424  st.w r26,0xc[sp]
ram:00082428  st.w r27,0x8[sp]
ram:0008242c  st.w r28,0x4[sp]
ram:00082430  st.w r29,0x0[sp]
ram:00082434  mov r6,r28
ram:00082436  mov r7,r27
ram:00082438  mov r27,r29
ram:0008243a  ld.w 0x480[r28],r10
ram:0008243e  mov r10,r7
ram:00082440  mov r27,r6
ram:00082442  jarl 0x000c0750,lp
ram:00082446  cmp r0,r10
ram:00082448  ble 0x000824a8
ram:0008244a  ld.w 0x480[r28],r26
ram:0008244e  mov r26,r7
ram:00082450  mov r27,r6
ram:00082452  jarl 0x000c0544,lp
ram:00082456  mov r10,r26
ram:00082458  ld.w 0x494[r28],r11
ram:0008245c  mov r11,r6
ram:0008245e  jarl 0x000bf890,lp
ram:00082462  mov r10,r11
ram:00082464  mov r11,r7
ram:00082466  mov r26,r6
ram:00082468  jarl 0x000c0750,lp
ram:0008246c  mov r10,r11
ram:0008246e  cmp r0,r11
ram:00082470  ble 0x00082504
ram:00082472  ld.w 0x494[r28],r11
ram:00082476  mov r11,r6
ram:00082478  jarl 0x000bf890,lp
ram:0008247c  mov r10,r29
ram:0008247e  ld.w 0x480[r28],r11
ram:00082482  mov r29,r7
ram:00082484  mov r11,r6
ram:00082486  jarl 0x000c0548,lp
ram:0008248a  mov r10,r29
ram:0008248c  mov 0xf,r6
ram:0008248e  mov 0x8,r7
ram:00082490  jarl 0x0002ea78,lp
ram:00082494  mov r29,r6
ram:00082496  jarl 0x000bfaae,lp
ram:0008249a  mov r10,r7
ram:0008249c  mov 0xd7750,r6
ram:000824a2  jarl 0x0002eac0,lp
ram:000824a6  br 0x00082504
ram:000824a8  LAB_ram_000824a8: ld.w 0x480[r28],r11
ram:000824ac  mov r27,r7
ram:000824ae  mov r11,r6
ram:000824b0  jarl 0x000c0544,lp
ram:000824b4  mov r10,r27
ram:000824b6  ld.w 0x494[r28],r11
ram:000824ba  mov r11,r6
ram:000824bc  jarl 0x000bf890,lp
ram:000824c0  mov r10,r11
ram:000824c2  mov r11,r7
ram:000824c4  mov r27,r6
ram:000824c6  jarl 0x000c0750,lp
ram:000824ca  mov r10,r11
ram:000824cc  cmp r0,r11
ram:000824ce  ble 0x00082504
ram:000824d0  ld.w 0x494[r28],r11
ram:000824d4  mov r11,r6
ram:000824d6  jarl 0x000bf890,lp
ram:000824da  mov r10,r29
ram:000824dc  ld.w 0x480[r28],r11
ram:000824e0  mov r29,r7
ram:000824e2  mov r11,r6
ram:000824e4  jarl 0x000c0544,lp
ram:000824e8  mov r10,r29
ram:000824ea  mov 0xf,r6
ram:000824ec  mov 0x8,r7
ram:000824ee  jarl 0x0002ea78,lp
ram:000824f2  mov r29,r6
ram:000824f4  jarl 0x000bfaae,lp
ram:000824f8  mov r10,r7
ram:000824fa  mov 0xd7798,r6
ram:00082500  jarl 0x0002eac0,lp
ram:00082504  LAB_ram_00082504: mov r29,r11
ram:00082506  mov r11,r10
ram:00082508  ld.w 0x10[sp],lp
ram:0008250c  ld.w 0x0[sp],r29
ram:00082510  ld.w 0x4[sp],r28
ram:00082514  ld.w 0x8[sp],r27
ram:00082518  ld.w 0xc[sp],r26
ram:0008251c  addi 0x14,sp,sp
ram:00082520  jmp [lp]
*/
