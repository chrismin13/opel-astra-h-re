// adc_reg_set @ ram:000a7f28  (44 bytes)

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
ram:000a7f28  zxb r7
ram:000a7f2a  mov r6,r10
ram:000a7f2c  cmp 0x1,r10
ram:000a7f2e  bc 0x000a7f3a
ram:000a7f30  be 0x000a7f40
ram:000a7f32  cmp 0x3,r10
ram:000a7f34  bc 0x000a7f46
ram:000a7f36  be 0x000a7f4e
ram:000a7f38  br 0x000a7f52
ram:000a7f3a  LAB_ram_000a7f3a: st.b r7,-0xe00[r0]
ram:000a7f3e  br 0x000a7f52
ram:000a7f40  LAB_ram_000a7f40: st.b r7,-0xdff[r0]
ram:000a7f44  br 0x000a7f52
ram:000a7f46  LAB_ram_000a7f46: mov r7,r17
ram:000a7f48  st.h r17,-0xdfe[r0]
ram:000a7f4c  br 0x000a7f52
ram:000a7f4e  LAB_ram_000a7f4e: st.b r7,-0xdfd[r0]
ram:000a7f52  LAB_ram_000a7f52: jmp [lp]
*/
