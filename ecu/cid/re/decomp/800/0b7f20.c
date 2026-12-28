// vfprintf_entry @ ram:000b7f20  (2 bytes)

/* Entry of the next function */

undefined4
vfprintf_entry(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int unaff_CTBP;
  undefined1 auStack_228 [512];
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 8)))();
  vfprintf_body();
  stream_lock();
  cVar1 = *(char *)((int)param_1 + 0xf);
  if (((int)cVar1 & 0x40U) == 0) {
    errno_set(9);
  }
  else {
    bVar2 = *(byte *)((int)param_1 + 0xf);
    *(byte *)((int)param_1 + 0xf) = bVar2 & 0xdf;
    if (param_1[1] == 0) {
      param_1[1] = auStack_228;
      *param_1 = auStack_228;
      param_1[2] = 0x200;
      *(byte *)((int)param_1 + 0xf) = bVar2 & 0xdb;
    }
    uVar3 = doprnt(param_1,fputc,param_2,param_3,param_4);
    if ((undefined1 *)param_1[1] == auStack_228) {
      fflush(param_1);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[2] = 0;
    }
    if (((int)cVar1 << 0x1c < 0) || ((*(byte *)((int)param_1 + 0xf) & 8) == 0))
    goto LAB_ram_000b7fe8;
  }
  uVar3 = 0xffffffff;
LAB_ram_000b7fe8:
  stream_unlock(param_1);
  return uVar3;
}


/* ---- disassembly ----
ram:000b7f20  callt 0x4
*/
