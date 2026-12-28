// FUN_ram_000bd7d4 @ ram:000bd7d4  (54 bytes)

undefined4 FUN_ram_000bd7d4(undefined4 param_1,undefined4 *param_2)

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
  piVar2 = (int *)FUN_ram_000bfc6c();
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    FUN_ram_000bfa84();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[10]))();
  piVar2 = (int *)FUN_ram_000bfc6c();
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    FUN_ram_000bfa7a();
    *piVar2 = 0;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x20]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  puVar3 = (uint *)FUN_ram_000bfc6c();
  if (puVar3 != (uint *)0x0) {
    FUN_ram_000bfa7c();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x11]))();
  FUN_ram_000bd7d4();
  if ((puVar3 != (uint *)0x0) && (puVar3[1] != 0)) {
    if ((*(byte *)((int)puVar3 + 0xf) & 0x40) == 0) {
      FUN_ram_000bfec2(9);
    }
    else if ((*(byte *)((int)puVar3 + 0xf) & 0x20) == 0) {
      if (puVar3[1] < *puVar3) {
        if ((*(byte *)((int)puVar3 + 0xd) & 0x80) != 0) {
          FUN_ram_000bff8e((ushort)puVar3[3] & 0x3fff,0,2);
        }
        uVar1 = puVar3[3];
        uVar5 = puVar3[1];
        iVar6 = *puVar3 - uVar5;
        iVar7 = 0;
        do {
          iVar4 = FUN_ram_000c0090((ushort)uVar1 & 0x3fff,uVar5 + iVar7,iVar6 - iVar7);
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
  FUN_ram_000bd7bc(puVar3);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *param_2 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000bd7d4  callt 0x0
ram:000bd7d6  jarl 0x000bfc6c,lp
ram:000bd7da  cmp r0,r10
ram:000bd7dc  be 0x000bd7ea
ram:000bd7de  ld.w 0x0[r10],r6
ram:000bd7e2  cmp r0,r6
ram:000bd7e4  be 0x000bd7ea
ram:000bd7e6  jarl 0x000bfa84,lp
ram:000bd7ea  LAB_ram_000bd7ea: callt 0x16
ram:000bd7ec  callt 0xa
ram:000bd7ee  jarl 0x000bfc6c,lp
ram:000bd7f2  mov r10,r29
ram:000bd7f4  cmp r0,r29
ram:000bd7f6  be 0x000bd808
ram:000bd7f8  ld.w 0x0[r29],r6
ram:000bd7fc  cmp r0,r6
ram:000bd7fe  be 0x000bd808
ram:000bd800  jarl 0x000bfa7a,lp
ram:000bd804  st.w r0,0x0[r29]
ram:000bd808  LAB_ram_000bd808: callt 0x20
*/
