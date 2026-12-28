// vfprintf @ ram:000b7f22  (44 bytes)

/* Formatted text to a stream */

undefined4 vfprintf(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 auStack_228 [512];
  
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
ram:000b7f22  addi -0x22c,sp,sp
ram:000b7f26  st.w r9,0x228[sp]
ram:000b7f2a  st.w r8,0x224[sp]
ram:000b7f2e  st.w lp,0x218[sp]
ram:000b7f32  st.w r28,0x214[sp]
ram:000b7f36  addi 0x214,sp,r28
ram:000b7f3a  st.w r25,0x210[sp]
ram:000b7f3e  st.w r26,0x20c[sp]
ram:000b7f42  st.w r27,0x208[sp]
ram:000b7f46  st.w r29,0x204[sp]
ram:000b7f4a  jarl 0x000b7f4e,r29
*/
