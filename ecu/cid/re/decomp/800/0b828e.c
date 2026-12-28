// stream_lock_init @ ram:000b828e  (20 bytes)

/* Empty lock */

undefined4 stream_lock_init(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *unaff_CTBP;
  
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  puVar2 = (uint *)stream_lock_ptr();
  if (puVar2 != (uint *)0x0) {
    lib_empty_2();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x11]))();
  stream_lock();
  if ((puVar2 != (uint *)0x0) && (puVar2[1] != 0)) {
    if ((*(byte *)((int)puVar2 + 0xf) & 0x40) == 0) {
      errno_set(9);
    }
    else if ((*(byte *)((int)puVar2 + 0xf) & 0x20) == 0) {
      if (puVar2[1] < *puVar2) {
        if ((*(byte *)((int)puVar2 + 0xd) & 0x80) != 0) {
          host_lseek((ushort)puVar2[3] & 0x3fff,0,2);
        }
        uVar1 = puVar2[3];
        uVar4 = puVar2[1];
        iVar5 = *puVar2 - uVar4;
        iVar6 = 0;
        do {
          iVar3 = host_write((ushort)uVar1 & 0x3fff,uVar4 + iVar6,iVar5 - iVar6);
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
  stream_unlock(puVar2);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *param_2 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000b828e  callt 0x0
ram:000b8290  jarl 0x000ba300,lp
ram:000b8294  mov r10,r6
ram:000b8296  cmp r0,r6
ram:000b8298  be 0x000b829e
ram:000b829a  jarl 0x000ba110,lp
ram:000b829e  LAB_ram_000b829e: callt 0x16
ram:000b82a0  mov gp,r0
*/
