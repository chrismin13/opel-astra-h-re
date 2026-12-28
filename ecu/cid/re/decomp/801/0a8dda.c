// adc_reg_set @ ram:000a8dda  (44 bytes)

/* (register, value) */

void adc_reg_set(uint param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_2;
  bVar2 = DAT_ram_fffff201;
  if ((param_1 != 0) && (bVar1 = DAT_ram_fffff200, bVar2 = param_2, param_1 != 1)) {
    if (param_1 < 3) {
      DAT_ram_fffff202 = (ushort)param_2;
      bVar2 = DAT_ram_fffff201;
    }
    else {
      bVar2 = DAT_ram_fffff201;
      if (param_1 == 3) {
        DAT_ram_fffff202 = CONCAT11(param_2,(undefined1)DAT_ram_fffff202);
      }
    }
  }
  DAT_ram_fffff201 = bVar2;
  DAT_ram_fffff200 = bVar1;
  return;
}


/* ---- disassembly ----
ram:000a8dda  zxb r7
ram:000a8ddc  mov r6,r10
ram:000a8dde  cmp 0x1,r10
ram:000a8de0  bc 0x000a8dec
ram:000a8de2  be 0x000a8df2
ram:000a8de4  cmp 0x3,r10
ram:000a8de6  bc 0x000a8df8
ram:000a8de8  be 0x000a8e00
ram:000a8dea  br 0x000a8e04
ram:000a8dec  LAB_ram_000a8dec: st.b r7,-0xe00[r0]
ram:000a8df0  br 0x000a8e04
ram:000a8df2  LAB_ram_000a8df2: st.b r7,-0xdff[r0]
ram:000a8df6  br 0x000a8e04
ram:000a8df8  LAB_ram_000a8df8: mov r7,r17
ram:000a8dfa  st.h r17,-0xdfe[r0]
ram:000a8dfe  br 0x000a8e04
ram:000a8e00  LAB_ram_000a8e00: st.b r7,-0xdfd[r0]
ram:000a8e04  LAB_ram_000a8e04: jmp [lp]
*/
