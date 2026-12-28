// FUN_ram_00081f7a @ ram:00081f7a  (262 bytes)

undefined4 FUN_ram_00081f7a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_ram_000bf890(param_2,*(undefined4 *)(param_1 + 0x480));
  if (iVar1 < 1) {
    uVar2 = FUN_ram_000bf684(*(undefined4 *)(param_1 + 0x480),param_2);
    uVar3 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x494));
    iVar1 = FUN_ram_000bf890(uVar2,uVar3);
    if (0 < iVar1) {
      uVar2 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x494));
      param_2 = FUN_ram_000bf684(*(undefined4 *)(param_1 + 0x480),uVar2);
      FUN_ram_0002ed1a(0xf,8);
      uVar2 = FUN_ram_000bebee(param_2);
      log_printf("CRange::MaximumTankContentChangeCheck: Neg change truncated. TankC = %d",uVar2);
    }
  }
  else {
    uVar2 = FUN_ram_000bf684(param_2,*(undefined4 *)(param_1 + 0x480));
    uVar3 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x494));
    iVar1 = FUN_ram_000bf890(uVar2,uVar3);
    if (0 < iVar1) {
      uVar2 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x494));
      param_2 = FUN_ram_000bf688(*(undefined4 *)(param_1 + 0x480),uVar2);
      FUN_ram_0002ed1a(0xf,8);
      uVar2 = FUN_ram_000bebee(param_2);
      log_printf("CRange::MaximumTankContentChangeCheck: Pos change truncated. TankC = %d",uVar2);
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:00081f7a  addi -0x14,sp,sp
ram:00081f7e  st.w lp,0x10[sp]
ram:00081f82  st.w r26,0xc[sp]
ram:00081f86  st.w r27,0x8[sp]
ram:00081f8a  st.w r28,0x4[sp]
ram:00081f8e  st.w r29,0x0[sp]
ram:00081f92  mov r6,r28
ram:00081f94  mov r7,r27
ram:00081f96  mov r27,r29
ram:00081f98  ld.w 0x480[r28],r10
ram:00081f9c  mov r10,r7
ram:00081f9e  mov r27,r6
ram:00081fa0  jarl 0x000bf890,lp
ram:00081fa4  cmp r0,r10
ram:00081fa6  ble 0x00082006
ram:00081fa8  ld.w 0x480[r28],r26
ram:00081fac  mov r26,r7
ram:00081fae  mov r27,r6
ram:00081fb0  jarl 0x000bf684,lp
ram:00081fb4  mov r10,r26
ram:00081fb6  ld.w 0x494[r28],r11
ram:00081fba  mov r11,r6
ram:00081fbc  jarl 0x000be9d0,lp
ram:00081fc0  mov r10,r11
ram:00081fc2  mov r11,r7
ram:00081fc4  mov r26,r6
ram:00081fc6  jarl 0x000bf890,lp
ram:00081fca  mov r10,r11
ram:00081fcc  cmp r0,r11
ram:00081fce  ble 0x00082062
ram:00081fd0  ld.w 0x494[r28],r11
ram:00081fd4  mov r11,r6
ram:00081fd6  jarl 0x000be9d0,lp
ram:00081fda  mov r10,r29
ram:00081fdc  ld.w 0x480[r28],r11
ram:00081fe0  mov r29,r7
ram:00081fe2  mov r11,r6
ram:00081fe4  jarl 0x000bf688,lp
ram:00081fe8  mov r10,r29
ram:00081fea  mov 0xf,r6
ram:00081fec  mov 0x8,r7
ram:00081fee  jarl 0x0002ed1a,lp
ram:00081ff2  mov r29,r6
ram:00081ff4  jarl 0x000bebee,lp
ram:00081ff8  mov r10,r7
ram:00081ffa  mov 0xd6614,r6
ram:00082000  jarl 0x0002ed62,lp
ram:00082004  br 0x00082062
ram:00082006  LAB_ram_00082006: ld.w 0x480[r28],r11
ram:0008200a  mov r27,r7
ram:0008200c  mov r11,r6
ram:0008200e  jarl 0x000bf684,lp
ram:00082012  mov r10,r27
ram:00082014  ld.w 0x494[r28],r11
ram:00082018  mov r11,r6
ram:0008201a  jarl 0x000be9d0,lp
ram:0008201e  mov r10,r11
ram:00082020  mov r11,r7
ram:00082022  mov r27,r6
ram:00082024  jarl 0x000bf890,lp
ram:00082028  mov r10,r11
ram:0008202a  cmp r0,r11
ram:0008202c  ble 0x00082062
ram:0008202e  ld.w 0x494[r28],r11
ram:00082032  mov r11,r6
ram:00082034  jarl 0x000be9d0,lp
ram:00082038  mov r10,r29
ram:0008203a  ld.w 0x480[r28],r11
ram:0008203e  mov r29,r7
ram:00082040  mov r11,r6
ram:00082042  jarl 0x000bf684,lp
ram:00082046  mov r10,r29
ram:00082048  mov 0xf,r6
ram:0008204a  mov 0x8,r7
ram:0008204c  jarl 0x0002ed1a,lp
ram:00082050  mov r29,r6
ram:00082052  jarl 0x000bebee,lp
ram:00082056  mov r10,r7
ram:00082058  mov 0xd665c,r6
ram:0008205e  jarl 0x0002ed62,lp
ram:00082062  LAB_ram_00082062: mov r29,r11
ram:00082064  mov r11,r10
ram:00082066  ld.w 0x10[sp],lp
ram:0008206a  ld.w 0x0[sp],r29
ram:0008206e  ld.w 0x4[sp],r28
ram:00082072  ld.w 0x8[sp],r27
ram:00082076  ld.w 0xc[sp],r26
ram:0008207a  addi 0x14,sp,sp
ram:0008207e  jmp [lp]
*/
