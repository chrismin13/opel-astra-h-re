// FUN_ram_000bd49e @ ram:000bd49e  (44 bytes)

undefined4
FUN_ram_000bd49e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 auStack_228 [512];
  
  FUN_ram_000bd4ca();
  FUN_ram_000bd7d4();
  cVar1 = *(char *)((int)param_1 + 0xf);
  if (((int)cVar1 & 0x40U) == 0) {
    FUN_ram_000bfec2(9);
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
    uVar3 = FUN_ram_000bceb8(param_1,FUN_ram_000bd6a6,param_2,param_3,param_4);
    if ((undefined1 *)param_1[1] == auStack_228) {
      FUN_ram_000bd81e(param_1);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[2] = 0;
    }
    if (((int)cVar1 << 0x1c < 0) || ((*(byte *)((int)param_1 + 0xf) & 8) == 0))
    goto LAB_ram_000bd564;
  }
  uVar3 = 0xffffffff;
LAB_ram_000bd564:
  FUN_ram_000bd7bc(param_1);
  return uVar3;
}


/* ---- disassembly ----
ram:000bd49e  addi -0x22c,sp,sp
ram:000bd4a2  st.w r9,0x228[sp]
ram:000bd4a6  st.w r8,0x224[sp]
ram:000bd4aa  st.w lp,0x218[sp]
ram:000bd4ae  st.w r28,0x214[sp]
ram:000bd4b2  addi 0x214,sp,r28
ram:000bd4b6  st.w r25,0x210[sp]
ram:000bd4ba  st.w r26,0x20c[sp]
ram:000bd4be  st.w r27,0x208[sp]
ram:000bd4c2  st.w r29,0x204[sp]
ram:000bd4c6  jarl 0x000bd4ca,r29
*/
