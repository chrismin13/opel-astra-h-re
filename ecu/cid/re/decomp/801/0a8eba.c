// spi_reg_set @ ram:000a8eba  (54 bytes)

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
ram:000a8eba  zxb r7
ram:000a8ebc  mov r6,r10
ram:000a8ebe  cmp 0x1,r10
ram:000a8ec0  bc 0x000a8ecc
ram:000a8ec2  be 0x000a8ed2
ram:000a8ec4  cmp 0x3,r10
ram:000a8ec6  bc 0x000a8ed8
ram:000a8ec8  be 0x000a8ede
ram:000a8eca  br 0x000a8eee
ram:000a8ecc  LAB_ram_000a8ecc: st.b r7,-0x300[r0]
ram:000a8ed0  br 0x000a8eee
ram:000a8ed2  LAB_ram_000a8ed2: st.b r7,-0x2ff[r0]
ram:000a8ed6  br 0x000a8eee
ram:000a8ed8  LAB_ram_000a8ed8: st.b r7,-0xe9a[r0]
ram:000a8edc  br 0x000a8eee
ram:000a8ede  LAB_ram_000a8ede: ld.bu -0x300[r0],r16
ram:000a8ee2  andi 0x1,r16,r17
ram:000a8ee6  cmp r0,r17
ram:000a8ee8  bne 0x000a8eee
ram:000a8eea  st.b r7,-0x2fc[r0]
ram:000a8eee  LAB_ram_000a8eee: jmp [lp]
*/
