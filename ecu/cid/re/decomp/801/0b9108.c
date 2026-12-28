// stream_lock @ ram:000b9108  (54 bytes)

/* Empty lock */

undefined4 stream_lock(undefined4 param_1,undefined4 *param_2)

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
  piVar2 = (int *)stream_lock_ptr();
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    lib_empty_4();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[10]))();
  piVar2 = (int *)stream_lock_ptr();
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    lib_empty_1();
    *piVar2 = 0;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x20]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  puVar3 = (uint *)stream_lock_ptr();
  if (puVar3 != (uint *)0x0) {
    lib_empty_2();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x11]))();
  stream_lock();
  if ((puVar3 != (uint *)0x0) && (puVar3[1] != 0)) {
    if ((*(byte *)((int)puVar3 + 0xf) & 0x40) == 0) {
      errno_set(9);
    }
    else if ((*(byte *)((int)puVar3 + 0xf) & 0x20) == 0) {
      if (puVar3[1] < *puVar3) {
        if ((*(byte *)((int)puVar3 + 0xd) & 0x80) != 0) {
          host_lseek((ushort)puVar3[3] & 0x3fff,0,2);
        }
        uVar1 = puVar3[3];
        uVar5 = puVar3[1];
        iVar6 = *puVar3 - uVar5;
        iVar7 = 0;
        do {
          iVar4 = host_write((ushort)uVar1 & 0x3fff,uVar5 + iVar7,iVar6 - iVar7);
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
  stream_unlock(puVar3);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *param_2 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000b9108  callt 0x0
ram:000b910a  jarl 0x000bb1b0,lp
ram:000b910e  cmp r0,r10
ram:000b9110  be 0x000b911e
ram:000b9112  ld.w 0x0[r10],r6
ram:000b9116  cmp r0,r6
ram:000b9118  be 0x000b911e
ram:000b911a  jarl 0x000bafc8,lp
ram:000b911e  LAB_ram_000b911e: callt 0x16
ram:000b9120  callt 0xa
ram:000b9122  jarl 0x000bb1b0,lp
ram:000b9126  mov r10,r29
ram:000b9128  cmp r0,r29
ram:000b912a  be 0x000b913c
ram:000b912c  ld.w 0x0[r29],r6
ram:000b9130  cmp r0,r6
ram:000b9132  be 0x000b913c
ram:000b9134  jarl 0x000bafbe,lp
ram:000b9138  st.w r0,0x0[r29]
ram:000b913c  LAB_ram_000b913c: callt 0x20
*/
