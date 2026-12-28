// FUN_ram_00085d76 @ ram:00085d76  (104 bytes)

undefined4 FUN_ram_00085d76(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_0008592a();
  iVar2 = FUN_ram_00085b1a(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029bba(&bStack_d,&cStack_e);
    FUN_ram_0002a146(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085d76  add -0x10,sp
ram:00085d78  st.w lp,0xc[sp]
ram:00085d7c  st.w r28,0x8[sp]
ram:00085d80  st.w r29,0x4[sp]
ram:00085d84  mov r6,r28
ram:00085d86  mov 0x1,r29
ram:00085d88  jarl 0x0008592a,lp
ram:00085d8c  mov r10,r6
ram:00085d8e  jarl 0x00085b1a,lp
ram:00085d92  mov r10,r11
ram:00085d94  cmp r0,r11
ram:00085d96  be 0x00085dc8
ram:00085d98  movea 0x3,sp,r6
ram:00085d9c  movea 0x2,sp,r7
ram:00085da0  jarl 0x00029bba,lp
ram:00085da4  mov r28,r6
ram:00085da6  movea 0x2,sp,r7
ram:00085daa  jarl 0x0002a146,lp
ram:00085dae  tst1 0x1,0x0[r28]
ram:00085db2  bne 0x00085dc8
ram:00085db4  movea 0x1,sp,r19
ram:00085db8  tst1 0x2,0x2[r19]
ram:00085dbc  bne 0x00085dc8
ram:00085dbe  ld.bu 0x2[sp],r17
ram:00085dc2  cmp 0x3,r17
ram:00085dc4  bne 0x00085dc8
ram:00085dc6  mov 0x0,r29
ram:00085dc8  LAB_ram_00085dc8: mov r29,r11
ram:00085dca  mov r11,r10
ram:00085dcc  ld.w 0xc[sp],lp
ram:00085dd0  ld.w 0x4[sp],r29
ram:00085dd4  ld.w 0x8[sp],r28
ram:00085dd8  addi 0x10,sp,sp
ram:00085ddc  jmp [lp]
*/
