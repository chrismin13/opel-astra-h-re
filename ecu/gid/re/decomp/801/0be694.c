// FUN_ram_000be694 @ ram:000be694  (54 bytes)

undefined4 FUN_ram_000be694(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *unaff_CTBP;
  
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar2 = (int *)FUN_ram_000c0b2c();
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    FUN_ram_000c0944();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[10]))();
  piVar2 = (int *)FUN_ram_000c0b2c();
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    FUN_ram_000c093a();
    *piVar2 = 0;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x20]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  puVar3 = (uint *)FUN_ram_000c0b2c();
  if (puVar3 != (uint *)0x0) {
    FUN_ram_000c093c();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x11]))();
  FUN_ram_000be694();
  if ((puVar3 != (uint *)0x0) && (puVar3[1] != 0)) {
    if ((*(byte *)((int)puVar3 + 0xf) & 0x40) == 0) {
      FUN_ram_000c0d82(9);
    }
    else if ((*(byte *)((int)puVar3 + 0xf) & 0x20) == 0) {
      if (puVar3[1] < *puVar3) {
        if ((*(byte *)((int)puVar3 + 0xd) & 0x80) != 0) {
          FUN_ram_000c0e4e((ushort)puVar3[3] & 0x3fff,0,2);
        }
        uVar1 = puVar3[3];
        uVar5 = puVar3[1];
        iVar6 = *puVar3 - uVar5;
        iVar7 = 0;
        do {
          iVar4 = FUN_ram_000c0f50((ushort)uVar1 & 0x3fff,uVar5 + iVar7,iVar6 - iVar7);
          if (iVar4 < 0) break;
          iVar4 = iVar7 + iVar4;
          iVar7 = iVar4;
        } while (iVar4 < iVar6);
        if (iVar4 < 0) {
          *(byte *)((int)puVar3 + 0xf) = *(byte *)((int)puVar3 + 0xf) | 8;
        }
      }
      param_2 = (undefined4 *)0x200;
      *(byte *)((int)puVar3 + 0xd) = *(byte *)((int)puVar3 + 0xd) & 0xbf;
      puVar3[2] = 0x200;
      *puVar3 = puVar3[1];
      if (puVar3[1] == 0) {
        puVar3[2] = 0;
      }
    }
  }
  FUN_ram_000be67c(puVar3);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *param_2 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000be694  callt 0x0
ram:000be696  jarl 0x000c0b2c,lp
ram:000be69a  cmp r0,r10
ram:000be69c  be 0x000be6aa
ram:000be69e  ld.w 0x0[r10],r6
ram:000be6a2  cmp r0,r6
ram:000be6a4  be 0x000be6aa
ram:000be6a6  jarl 0x000c0944,lp
ram:000be6aa  LAB_ram_000be6aa: callt 0x16
ram:000be6ac  callt 0xa
ram:000be6ae  jarl 0x000c0b2c,lp
ram:000be6b2  mov r10,r29
ram:000be6b4  cmp r0,r29
ram:000be6b6  be 0x000be6c8
ram:000be6b8  ld.w 0x0[r29],r6
ram:000be6bc  cmp r0,r6
ram:000be6be  be 0x000be6c8
ram:000be6c0  jarl 0x000c093a,lp
ram:000be6c4  st.w r0,0x0[r29]
ram:000be6c8  LAB_ram_000be6c8: callt 0x20
*/
