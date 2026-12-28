// FUN_ram_0004fb98 @ ram:0004fb98  (158 bytes)

void FUN_ram_0004fb98(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = (int)param_2;
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00057de0(param_1 + 400,(int)(short)(param_2 + 1));
  }
  else if (6 < iVar1) {
    iVar1 = FUN_ram_00057d86(param_1 + 400,(int)(short)(param_2 + -1));
  }
  if (iVar1 < 1) {
    uVar3 = 6;
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
    log_printf("No Menu item is selectable!");
  }
  else {
    uVar3 = (uint)*(byte *)(iVar1 + param_1 + 0x1333);
  }
  if (*(byte *)(param_1 + 0x133a) != uVar3) {
    FUN_ram_0004ef56(param_1 + 0x844 + (uint)*(byte *)(param_1 + 0x133a) * 400);
    FUN_ram_0004eee0(param_1 + 0x844 + uVar3 * 400);
    *(char *)(param_1 + 0x133a) = (char)uVar3;
  }
  uVar2 = FUN_ram_00050760();
  FUN_ram_00051122(uVar2);
  return;
}


/* ---- disassembly ----
ram:0004fb98  add -0xc,sp
ram:0004fb9a  st.w lp,0x8[sp]
ram:0004fb9e  st.w r28,0x4[sp]
ram:0004fba2  st.w r29,0x0[sp]
ram:0004fba6  mov r6,r29
ram:0004fba8  sxh r7
ram:0004fbaa  cmp r0,r7
ram:0004fbac  bne 0x0004fbbe
ram:0004fbae  movea 0x190,r29,r6
ram:0004fbb2  add 0x1,r7
ram:0004fbb4  sxh r7
ram:0004fbb6  jarl 0x00057de0,lp
ram:0004fbba  mov r10,r7
ram:0004fbbc  br 0x0004fbd0
ram:0004fbbe  LAB_ram_0004fbbe: cmp 0x6,r7
ram:0004fbc0  ble 0x0004fbd0
ram:0004fbc2  movea 0x190,r29,r6
ram:0004fbc6  add -0x1,r7
ram:0004fbc8  sxh r7
ram:0004fbca  jarl 0x00057d86,lp
ram:0004fbce  mov r10,r7
ram:0004fbd0  LAB_ram_0004fbd0: cmp r0,r7
ram:0004fbd2  bgt 0x0004fbee
ram:0004fbd4  mov 0x6,r28
ram:0004fbd6  jarl 0x00050d98,lp
ram:0004fbda  mov r10,r6
ram:0004fbdc  mov 0x2,r7
ram:0004fbde  jarl 0x0002ea64,lp
ram:0004fbe2  mov 0xceb18,r6
ram:0004fbe8  jarl 0x0002eac0,lp
ram:0004fbec  br 0x0004fbf4
ram:0004fbee  LAB_ram_0004fbee: add r29,r7
ram:0004fbf0  ld.bu 0x1333[r7],r28
ram:0004fbf4  LAB_ram_0004fbf4: ld.bu 0x133a[r29],r11
ram:0004fbf8  cmp r28,r11
ram:0004fbfa  be 0x0004fc1c
ram:0004fbfc  mulhi 0x190,r11,r16
ram:0004fc00  movea 0x844,r29,r6
ram:0004fc04  add r16,r6
ram:0004fc06  jarl 0x0004ef56,lp
ram:0004fc0a  mulhi 0x190,r28,r13
ram:0004fc0e  movea 0x844,r29,r6
ram:0004fc12  add r13,r6
ram:0004fc14  jarl 0x0004eee0,lp
ram:0004fc18  st.b r28,0x133a[r29]
ram:0004fc1c  LAB_ram_0004fc1c: jarl 0x00050760,lp
ram:0004fc20  mov r10,r6
ram:0004fc22  jarl 0x00051122,lp
ram:0004fc26  ld.w 0x4[sp],r28
ram:0004fc2a  ld.w 0x0[sp],r29
ram:0004fc2e  ld.w 0x8[sp],lp
ram:0004fc32  add 0xc,sp
ram:0004fc34  jmp [lp]
*/
