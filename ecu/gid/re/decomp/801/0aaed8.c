// FUN_ram_000aaed8 @ ram:000aaed8  (54 bytes)

void FUN_ram_000aaed8(uint param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = DAT_ram_fffff166;
  bVar2 = param_2;
  bVar3 = DAT_ram_fffffd01;
  if ((((param_1 != 0) && (bVar2 = DAT_ram_fffffd00, bVar3 = param_2, param_1 != 1)) &&
      (bVar1 = param_2, bVar3 = DAT_ram_fffffd01, 2 < param_1)) &&
     ((bVar1 = DAT_ram_fffff166, param_1 == 3 && ((DAT_ram_fffffd00 & 1) == 0)))) {
    DAT_ram_fffffd04 = param_2;
  }
  DAT_ram_fffffd01 = bVar3;
  DAT_ram_fffffd00 = bVar2;
  DAT_ram_fffff166 = bVar1;
  return;
}


/* ---- disassembly ----
ram:000aaed8  zxb r7
ram:000aaeda  mov r6,r10
ram:000aaedc  cmp 0x1,r10
ram:000aaede  bc 0x000aaeea
ram:000aaee0  be 0x000aaef0
ram:000aaee2  cmp 0x3,r10
ram:000aaee4  bc 0x000aaef6
ram:000aaee6  be 0x000aaefc
ram:000aaee8  br 0x000aaf0c
ram:000aaeea  LAB_ram_000aaeea: st.b r7,-0x300[r0]
ram:000aaeee  br 0x000aaf0c
ram:000aaef0  LAB_ram_000aaef0: st.b r7,-0x2ff[r0]
ram:000aaef4  br 0x000aaf0c
ram:000aaef6  LAB_ram_000aaef6: st.b r7,-0xe9a[r0]
ram:000aaefa  br 0x000aaf0c
ram:000aaefc  LAB_ram_000aaefc: ld.bu -0x300[r0],r16
ram:000aaf00  andi 0x1,r16,r17
ram:000aaf04  cmp r0,r17
ram:000aaf06  bne 0x000aaf0c
ram:000aaf08  st.b r7,-0x2fc[r0]
ram:000aaf0c  LAB_ram_000aaf0c: jmp [lp]
*/
