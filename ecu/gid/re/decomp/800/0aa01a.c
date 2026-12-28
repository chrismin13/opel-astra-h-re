// FUN_ram_000aa01a @ ram:000aa01a  (54 bytes)

void FUN_ram_000aa01a(uint param_1,byte param_2)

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
ram:000aa01a  zxb r7
ram:000aa01c  mov r6,r10
ram:000aa01e  cmp 0x1,r10
ram:000aa020  bc 0x000aa02c
ram:000aa022  be 0x000aa032
ram:000aa024  cmp 0x3,r10
ram:000aa026  bc 0x000aa038
ram:000aa028  be 0x000aa03e
ram:000aa02a  br 0x000aa04e
ram:000aa02c  LAB_ram_000aa02c: st.b r7,-0x300[r0]
ram:000aa030  br 0x000aa04e
ram:000aa032  LAB_ram_000aa032: st.b r7,-0x2ff[r0]
ram:000aa036  br 0x000aa04e
ram:000aa038  LAB_ram_000aa038: st.b r7,-0xe9a[r0]
ram:000aa03c  br 0x000aa04e
ram:000aa03e  LAB_ram_000aa03e: ld.bu -0x300[r0],r16
ram:000aa042  andi 0x1,r16,r17
ram:000aa046  cmp r0,r17
ram:000aa048  bne 0x000aa04e
ram:000aa04a  st.b r7,-0x2fc[r0]
ram:000aa04e  LAB_ram_000aa04e: jmp [lp]
*/
