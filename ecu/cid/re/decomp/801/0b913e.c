// stream_lock_init @ ram:000b913e  (20 bytes)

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
ram:000b913e  callt 0x0
ram:000b9140  jarl 0x000bb1b0,lp
ram:000b9144  mov r10,r6
ram:000b9146  cmp r0,r6
ram:000b9148  be 0x000b914e
ram:000b914a  jarl 0x000bafc0,lp
ram:000b914e  LAB_ram_000b914e: callt 0x16
ram:000b9150  mov gp,r0
*/
