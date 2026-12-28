// FUN_ram_0004fb76 @ ram:0004fb76  (158 bytes)

void FUN_ram_0004fb76(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = (int)param_2;
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00057da6(param_1 + 400,(int)(short)(param_2 + 1));
  }
  else if (6 < iVar1) {
    iVar1 = FUN_ram_00057d4c(param_1 + 400,(int)(short)(param_2 + -1));
  }
  if (iVar1 < 1) {
    uVar3 = 6;
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
    log_printf("No Menu item is selectable!");
  }
  else {
    uVar3 = (uint)*(byte *)(iVar1 + param_1 + 0x1333);
  }
  if (*(byte *)(param_1 + 0x133a) != uVar3) {
    FUN_ram_0004ef34(param_1 + 0x844 + (uint)*(byte *)(param_1 + 0x133a) * 400);
    FUN_ram_0004eebe(param_1 + 0x844 + uVar3 * 400);
    *(char *)(param_1 + 0x133a) = (char)uVar3;
  }
  uVar2 = FUN_ram_0005073e();
  FUN_ram_00051100(uVar2);
  return;
}


/* ---- disassembly ----
ram:0004fb76  add -0xc,sp
ram:0004fb78  st.w lp,0x8[sp]
ram:0004fb7c  st.w r28,0x4[sp]
ram:0004fb80  st.w r29,0x0[sp]
ram:0004fb84  mov r6,r29
ram:0004fb86  sxh r7
ram:0004fb88  cmp r0,r7
ram:0004fb8a  bne 0x0004fb9c
ram:0004fb8c  movea 0x190,r29,r6
ram:0004fb90  add 0x1,r7
ram:0004fb92  sxh r7
ram:0004fb94  jarl 0x00057da6,lp
ram:0004fb98  mov r10,r7
ram:0004fb9a  br 0x0004fbae
ram:0004fb9c  LAB_ram_0004fb9c: cmp 0x6,r7
ram:0004fb9e  ble 0x0004fbae
ram:0004fba0  movea 0x190,r29,r6
ram:0004fba4  add -0x1,r7
ram:0004fba6  sxh r7
ram:0004fba8  jarl 0x00057d4c,lp
ram:0004fbac  mov r10,r7
ram:0004fbae  LAB_ram_0004fbae: cmp r0,r7
ram:0004fbb0  bgt 0x0004fbcc
ram:0004fbb2  mov 0x6,r28
ram:0004fbb4  jarl 0x00050d76,lp
ram:0004fbb8  mov r10,r6
ram:0004fbba  mov 0x2,r7
ram:0004fbbc  jarl 0x0002ed06,lp
ram:0004fbc0  mov 0xcdaf4,r6
ram:0004fbc6  jarl 0x0002ed62,lp
ram:0004fbca  br 0x0004fbd2
ram:0004fbcc  LAB_ram_0004fbcc: add r29,r7
ram:0004fbce  ld.bu 0x1333[r7],r28
ram:0004fbd2  LAB_ram_0004fbd2: ld.bu 0x133a[r29],r11
ram:0004fbd6  cmp r28,r11
ram:0004fbd8  be 0x0004fbfa
ram:0004fbda  mulhi 0x190,r11,r16
ram:0004fbde  movea 0x844,r29,r6
ram:0004fbe2  add r16,r6
ram:0004fbe4  jarl 0x0004ef34,lp
ram:0004fbe8  mulhi 0x190,r28,r13
ram:0004fbec  movea 0x844,r29,r6
ram:0004fbf0  add r13,r6
ram:0004fbf2  jarl 0x0004eebe,lp
ram:0004fbf6  st.b r28,0x133a[r29]
ram:0004fbfa  LAB_ram_0004fbfa: jarl 0x0005073e,lp
ram:0004fbfe  mov r10,r6
ram:0004fc00  jarl 0x00051100,lp
ram:0004fc04  ld.w 0x4[sp],r28
ram:0004fc08  ld.w 0x0[sp],r29
ram:0004fc0c  ld.w 0x8[sp],lp
ram:0004fc10  add 0xc,sp
ram:0004fc12  jmp [lp]
*/
