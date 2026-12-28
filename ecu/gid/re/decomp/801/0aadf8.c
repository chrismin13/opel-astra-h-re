// FUN_ram_000aadf8 @ ram:000aadf8  (44 bytes)

void FUN_ram_000aadf8(uint param_1,byte param_2)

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
ram:000aadf8  zxb r7
ram:000aadfa  mov r6,r10
ram:000aadfc  cmp 0x1,r10
ram:000aadfe  bc 0x000aae0a
ram:000aae00  be 0x000aae10
ram:000aae02  cmp 0x3,r10
ram:000aae04  bc 0x000aae16
ram:000aae06  be 0x000aae1e
ram:000aae08  br 0x000aae22
ram:000aae0a  LAB_ram_000aae0a: st.b r7,-0xe00[r0]
ram:000aae0e  br 0x000aae22
ram:000aae10  LAB_ram_000aae10: st.b r7,-0xdff[r0]
ram:000aae14  br 0x000aae22
ram:000aae16  LAB_ram_000aae16: mov r7,r17
ram:000aae18  st.h r17,-0xdfe[r0]
ram:000aae1c  br 0x000aae22
ram:000aae1e  LAB_ram_000aae1e: st.b r7,-0xdfd[r0]
ram:000aae22  LAB_ram_000aae22: jmp [lp]
*/
