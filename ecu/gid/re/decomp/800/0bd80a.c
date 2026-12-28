// FUN_ram_000bd80a @ ram:000bd80a  (20 bytes)

undefined4 FUN_ram_000bd80a(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *unaff_CTBP;
  
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  puVar2 = (uint *)FUN_ram_000bfc6c();
  if (puVar2 != (uint *)0x0) {
    FUN_ram_000bfa7c();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x11]))();
  FUN_ram_000bd7d4();
  if ((puVar2 != (uint *)0x0) && (puVar2[1] != 0)) {
    if ((*(byte *)((int)puVar2 + 0xf) & 0x40) == 0) {
      FUN_ram_000bfec2(9);
    }
    else if ((*(byte *)((int)puVar2 + 0xf) & 0x20) == 0) {
      if (puVar2[1] < *puVar2) {
        if ((*(byte *)((int)puVar2 + 0xd) & 0x80) != 0) {
          FUN_ram_000bff8e((ushort)puVar2[3] & 0x3fff,0,2);
        }
        uVar1 = puVar2[3];
        uVar4 = puVar2[1];
        iVar5 = *puVar2 - uVar4;
        iVar6 = 0;
        do {
          iVar3 = FUN_ram_000c0090((ushort)uVar1 & 0x3fff,uVar4 + iVar6,iVar5 - iVar6);
          if (iVar3 < 0) break;
          iVar3 = iVar6 + iVar3;
          iVar6 = iVar3;
        } while (iVar3 < iVar5);
        if (iVar3 < 0) {
          *(byte *)((int)puVar2 + 0xf) = *(byte *)((int)puVar2 + 0xf) | 8;
        }
      }
      param_2 = (undefined4 *)0x200;
      *(byte *)((int)puVar2 + 0xd) = *(byte *)((int)puVar2 + 0xd) & 0xbf;
      puVar2[2] = 0x200;
      *puVar2 = puVar2[1];
      if (puVar2[1] == 0) {
        puVar2[2] = 0;
      }
    }
  }
  FUN_ram_000bd7bc(puVar2);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *param_2 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000bd80a  callt 0x0
ram:000bd80c  jarl 0x000bfc6c,lp
ram:000bd810  mov r10,r6
ram:000bd812  cmp r0,r6
ram:000bd814  be 0x000bd81a
ram:000bd816  jarl 0x000bfa7c,lp
ram:000bd81a  LAB_ram_000bd81a: callt 0x16
ram:000bd81c  mov gp,r0
*/
