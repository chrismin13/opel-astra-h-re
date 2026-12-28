// spi_reg_set @ ram:000a8008  (54 bytes)

/* (register, value) */

void spi_reg_set(uint param_1,byte param_2)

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
ram:000a8008  zxb r7
ram:000a800a  mov r6,r10
ram:000a800c  cmp 0x1,r10
ram:000a800e  bc 0x000a801a
ram:000a8010  be 0x000a8020
ram:000a8012  cmp 0x3,r10
ram:000a8014  bc 0x000a8026
ram:000a8016  be 0x000a802c
ram:000a8018  br 0x000a803c
ram:000a801a  LAB_ram_000a801a: st.b r7,-0x300[r0]
ram:000a801e  br 0x000a803c
ram:000a8020  LAB_ram_000a8020: st.b r7,-0x2ff[r0]
ram:000a8024  br 0x000a803c
ram:000a8026  LAB_ram_000a8026: st.b r7,-0xe9a[r0]
ram:000a802a  br 0x000a803c
ram:000a802c  LAB_ram_000a802c: ld.bu -0x300[r0],r16
ram:000a8030  andi 0x1,r16,r17
ram:000a8034  cmp r0,r17
ram:000a8036  bne 0x000a803c
ram:000a8038  st.b r7,-0x2fc[r0]
ram:000a803c  LAB_ram_000a803c: jmp [lp]
*/
